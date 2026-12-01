#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
#include <queue>
#define ll long long 
using namespace std;
int main(){
    ll n;
    map <ll,ll> mp;
    while(cin>>n){
        mp[n]++;
    }
    priority_queue <pair<ll,ll>,vector<pair<ll,ll>>, greater<pair<ll,ll>>> pq;
    for(auto it : mp){
       ll key = it.first ;
       ll val = it.second;
       pq.push({val,key});
    }
    int i =0;
    ll ans = 1;
    while(i<3){
        ans = ans*(pq.top().second);
        i++;
        pq.pop();
    }
    cout<<ans<<endl;
    return 0;
}