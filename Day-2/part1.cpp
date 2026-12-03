#include <iostream>
#include <vector>
#include <unordered_map>
#define ll long long 
using namespace std;
int main(){
    string ins;
    cin>>ins;
    unordered_map <char,int> mp;
    mp['r'] = 1;
    mp['o'] =2;
    mp['y'] =3;
    mp['g'] = 4;
    mp['b'] = 5;
    mp['v'] = 6;
    char curr = 'r';
    ll n = ins.length();
    ll distance =0;
    for(ll i =0;i<n;i++){
        //cout<<curr<<endl;
        if(mp[ins[i]]>mp[curr]){
            distance+= mp[ins[i]] - mp[curr];
        }
        else{
            distance+= (6 - mp[curr])+mp[ins[i]];
        }
        curr = ins[i];
    }
    cout<<distance<<endl;
    return 0;
}