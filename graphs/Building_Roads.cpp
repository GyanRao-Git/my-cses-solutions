#include <bits/stdc++.h>
using namespace std;
// #define int long long
#define pb push_back
#define line '\n'
#define all(x) x.begin(), x.end()

// deb for debugging template

// Small Observations
/*
     
*/

void dfs(int node, vector<bool>&vis, const map<int,vector<int>>&adj){
    for(int i:adj.at(node)){
        if(!vis[i]){
            vis[i]=true;
            dfs(i,vis,adj);
        }
    }
}

void solve(){
     int n, roads; cin>>n>>roads;
     map<int,vector<int>>adj;
     while(roads--){
        int a,b; cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
     }
    
     vector<bool>vis(n+1,false);
     vis[1]=true;
     dfs(1,vis,adj);
     int ans=0;
     vector<pair<int,int>>newRoads;
    for(int i=2;i<=n;i++){
        if(!vis[i]){
            ans++;
            newRoads.push_back({i-1,i});
            vis[i]=true;
            dfs(i,vis,adj);
        }
    }
    cout<<ans<<line;
    for(auto [f,s]:newRoads){
        cout<<f<<" "<<s<<line;
    }
     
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
