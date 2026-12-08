#include <bits/stdc++.h>
#define ll long long 
using namespace std;
int main(){
    string seed = "hgvrmpqj";
    string label ="";
    ll start =100000000001557,length = 16;
    ll step = 1;
    vector <ll> len;
    ll curr = seed.length();
    len.push_back(curr);
    while(curr+step<start+length){
        curr = curr+step;
        len.push_back(curr);
        step++;
    }
    for(ll i = start-1;i<start+length-1;i++){
        ll idx = i;
        while (idx >= seed.length()) {
            auto it = upper_bound(len.begin(), len.end(), idx);
            ll k = distance(len.begin(), it);
            ll prev_len = len[k - 1];
            ll offset = idx - prev_len;
            idx = (2 * k - 2) - offset;
        }
        label += seed[idx];
    }
    cout<<label<<endl;
    return 0;
}
