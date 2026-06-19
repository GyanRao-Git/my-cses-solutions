#include <bits/stdc++.h>
using namespace std;
// #define int long long
#define pb push_back
#define line '\n'
#define all(x) x.begin(), x.end()

// deb for debugging template

/*  Problem

    You are given a map of a building, and your task is to count the number of its rooms. The size of the map is n \times m squares, and each square is either floor or wall. You can walk left, right, up, and down through the floor squares.

    Input
    The first input line has two integers n and m: the height and width of the map.
    Then there are n lines of m characters describing the map. Each character is either . (floor) or # (wall).

    Output
    Print one integer: the number of rooms.
    Constraints

    1e5
*/

// Small Observations
/*
     
*/

vector<int>xdirs={0,0,1,-1};
vector<int>ydirs={-1,1,0,0};

void dfs(int i, int j, const vector<string>&arr, vector<vector<bool>>&vis){
    for(int a=0;a<4;a++){
        int x=i+xdirs[a];
        int y=j+ydirs[a];
        if(x>=0 && x<(int)arr.size() && y>=0 && y<(int)arr[0].size() && arr[x][y]=='.' && !vis[x][y]){
            vis[x][y]=true;
            dfs(x,y,arr,vis);
        }
    }
}

void solve(){
    int r,c; cin>>r>>c;
    vector<string>arr(r);
    for(int i=0;i<r;i++) cin>>arr[i];

    vector<vector<bool>>vis(r,vector<bool>(c,false));

    int ans=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(arr[i][j]=='.' && !vis[i][j]){
                vis[i][j]=true;
                dfs(i,j,arr,vis);
                ans++;
            }
        }
    }

    cout<<ans<<line;
     
}

int32_t main(){
     ios::sync_with_stdio(false);
     cin.tie(nullptr);
     int tt = 1;
    //  cin >> tt;
     while (tt--){solve();}
     return 0;
}

// Golden Rules
/*
    Solutions are simple.

    Proofs are simple.

    Implementations are simple.
*/
