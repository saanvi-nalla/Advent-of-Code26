#include <iostream>
#include <vector>
#define ll long long
using namespace std;
int main(){
    vector <string> grid;
    vector <pair<ll,ll>> points;
    string s;
    ll a =0;
    while(cin>>s){
        grid.push_back(s);
        for(int j=0;j<grid[a].size();j++){
            if(grid[a][j]=='#')
            points.push_back({a,j});
        }
        a++;
    }
    ll count =0;
    for(ll i=0;i<points.size();i++){
        for(ll j=i+1;j<points.size();j++){
        int dx = points[j].first - points[i].first;
        int dy = points[j].second - points[i].second;

        int x1 = points[i].first - dy;
        int y1 = points[i].second + dx;

        int x2 = points[j].first - dy;
        int y2 = points[j].second + dx;

        if(x1 >= 0 && x1 < grid.size() &&
           y1 >= 0 && y1 < grid.size() &&
           x2 >= 0 && x2 < grid.size() &&
           y2 >= 0 && y2 < grid.size()) {

            if(grid[x1][y1] == '#' &&
               grid[x2][y2] == '#') {
                count++;
            }
        }
    }
}
cout<<count/2<<endl;
return 0;
}