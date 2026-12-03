#include <iostream>
#include <vector>
#define ll long long
using namespace std;
int main(){
    vector <string> grid;
    string s;
    while(cin>>s){
        grid.push_back(s);
    }
    ll count =0;
    for(ll i=0;i<grid.size();i++){
        for(ll j=0;j<grid[i].size();j++){
            for(ll k=1;k<grid[i].size();k++){
                if(j+k<grid[i].size()&&i+k<grid[i].size()){
                if(grid[i][j]=='#'&&grid[i+k][j]=='#'&&grid[i][j+k]=='#'&&grid[i+k][j+k]=='#'){
                    count++;
                }
            }
        }
    }
}
cout<<count<<endl;
return 0;
}