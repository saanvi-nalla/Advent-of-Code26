#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
#define ll long long 
using namespace std;
int main(){
    string ins;
    cin>>ins;
    ll n = ins.length();
    unordered_map <char,int> mp;
    unordered_map <char,int> freq;
    for(ll i=0;i<n;i++){
        freq[ins[i]]++;
    }
    string new_ins;
    for(ll i=0;i<freq['r'];i++){
        new_ins.push_back('r');
    }
     for(ll i=0;i<freq['v'];i++){
        new_ins.push_back('v');
    }
     for(ll i=0;i<freq['b'];i++){
        new_ins.push_back('b');
    }
     for(ll i=0;i<freq['g'];i++){
        new_ins.push_back('g');
    }
     for(ll i=0;i<freq['y'];i++){
        new_ins.push_back('y');
    }
     for(ll i=0;i<freq['o'];i++){
        new_ins.push_back('o');
    }
    mp['r'] = 1;
    mp['o'] =2;
    mp['y'] =3;
    mp['g'] = 4;
    mp['b'] = 5;
    mp['v'] = 6;
    char curr = 'r'; 
    ll distance =0;
    for(ll i =0;i<n;i++){
        //cout<<curr<<endl;
        if(mp[new_ins[i]]>mp[curr]){
            distance+= mp[new_ins[i]] - mp[curr];
        }
        else{
            distance+= (6 - mp[curr])+mp[new_ins[i]];
        }
        curr = new_ins[i];
    }
    cout<<distance<<endl;
    return 0;
}