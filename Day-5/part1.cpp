#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>
#include <cmath>
#define ll long long
using namespace std;
int replace(int a,int b,int curr){
    int temp = curr;
    int final =0;
    int i=0;
    ll p=1;
    if(curr==0&&a==0)
    return b;
    while(temp>0){
        if(temp%10==a){
            final+= b*p;
        }
        else{
            final+= (temp%10)*p;
        }
        i++;
        temp = temp/10;
        p=p*10;
    }
    return final;
}
int octal(int curr){
    int i=0;
    int final =0;
    ll p=1;
    while(curr>0){
        final+= (curr%8)*p;
        curr = curr/8;
        p=p*10;
        i++;
    }
    return final;
}
ll operate (int curr,vector <string>&ins,int in){
    if(in==0){
        return curr;
    }
        string t = ins[in-1];
        int n = t.length();
        int op = 0;
        int a,b;
        bool flag = false;
        for(int i=0;i<n;i++){
            if(t[i]=='*'){op = 1;}
            if(t[i]=='/'){op=2;}
            if(t[i]=='-'){op =3;}
            if(isdigit(t[i])){if(flag){b=t[i]-'0';}else a=t[i]-'0';flag = true;}
            if(t[i]=='o'){op=4;}
            if(t[i]=='b'){op=5;}
        }
        if(op==2)
        return curr/a;
        else if(op==3){
        curr = replace(a,b,curr);
        return curr;
        }
        else if(op==4){
            curr = octal(curr);
            return curr;
        }
        else if(op==5){
            return curr/10;
        }
        else if(op==0){
            return 10*curr+a;
        }
        else if(op==1)
        return curr*a;
}
ll transform(int i,int j,int k,vector <string>& ins){
    int curr =0;
    curr = operate(curr,ins,i);
    curr = operate(curr,ins,j);
    curr = operate(curr,ins,k);
    return curr;
}
int main(){
    vector <string> ins;
    string in;
    while(cin>>in){
        ins.push_back(in);
    }
    ll curr =0;
    unordered_set <ll> s;
    vector <ll> num;
    s.insert(0);
    int n = ins.size();
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            for(int k=0;k<=n;k++){
                curr = transform(i,j,k,ins);
                if(s.find(curr)==s.end()){
                s.insert(curr);
                num.push_back(curr);
                }
            }
        }
    }
    ll total_sum=0;
    for(int i=0;i<num.size();i++){
        total_sum+= num[i];
    }
    cout<<total_sum<<endl;
    return 0;
}