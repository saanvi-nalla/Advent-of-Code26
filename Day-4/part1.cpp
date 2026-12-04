#include <iostream>
#include <vector>
#include <unordered_set>
#define ll long long 
using namespace std;
int main(){
    string s;
    ll count =0;
    while(cin>>s){
        int n = s.length();
        for(int L =1;L<=n;L++){
            vector <char> slot(L,'?');
            int i;
            for(i=0;i<n;i++){
            if(s[i]=='?')
            continue;
            else if(slot[i%L]=='?'){
                slot[i%L] = s[i];
            }
            else if(s[i]!=slot[i%L]){
                break;
            }
        }
        if(i==n){
            count+=L;
            break;
        }
    }
}
cout<<count<<endl;
return 0;
}