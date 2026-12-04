#include <iostream>
#include <vector>
#include <unordered_set>
#define ll long long 
using namespace std;
int main(){
    string final_s ;
    string s;
    while(cin>>s){
        final_s+=s;
    }
        ll count;
        ll n = final_s.length();
        for(int L =1;L<=n;L++){
            vector <char> slot(L,'?');
            int i;
            for(i=0;i<n;i++){
            if(final_s[i]=='?')
            continue;
            else if(slot[i%L]=='?'){
                slot[i%L] = final_s[i];
            }
            else if(final_s[i]!=slot[i%L]){
                break;
            }
        }
        if(i==n){
            count=L;
            break;
        }
    }
cout<<count<<endl;
return 0;
}