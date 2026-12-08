#include <bits/stdc++.h>
#define ll long long 
using namespace std;
int main(){
    string seed = "hgvrmpqj";
    string label = seed;
    ll start = 1557,length = 16;
    ll left = 1;
    while(label.length()<start+length){
        string temp = label.substr(left-1,left);
        reverse(temp.begin(),temp.end());
        label += temp;
        left++;
    }
    label = label.substr(start-1,length);
    cout<<label<<endl;
    return 0;
}
