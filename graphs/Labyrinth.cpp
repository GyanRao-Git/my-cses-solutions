#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define line '\n'
#define all(x) x.begin(), x.end()

// deb for debugging template

// Small Observations
/*
     
*/

void solve(){
    int n,m; cin>>n>>m;
    vector<string>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];

    int sx=0,sy=0,ex=0,ey=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]=='A') sx=i,sy=j;
            if(arr[i][j]=='B') {
                ex=i,ey=j;
                arr[i][j]='.';
            }
        }
    }

    vector<vector<bool>>vis(n,vector<bool>(m,false));

    queue<pair<int,int>>q;
    q.push({sx,sy});
    vis[sx][sy]=true;

    map<pair<int,int>,tuple<int,int,char>>par;
    par[{sx,sy}]={-1,-1,'S'};

    int level=0;
    bool ok=false;
    while(!q.empty()){
        int s=q.size();
        while(s--){
            auto [x,y]=q.front();
            q.pop();
            if(x==ex && y==ey){
                ok=true;
                break;
            }
            if(x-1>=0 && arr[x-1][y]=='.' && !vis[x-1][y]){
                q.push({x-1,y});
                vis[x-1][y]=true;
                par[{x-1,y}]={x,y,'U'};
            } 
            if(y-1>=0 && arr[x][y-1]=='.' && !vis[x][y-1]){
                q.push({x,y-1});
                vis[x][y-1]=true;
                par[{x,y-1}]={x,y,'L'};
            } 
            if(x+1<n && arr[x+1][y]=='.' && !vis[x+1][y]){
                q.push({x+1,y});
                vis[x+1][y]=true;
                par[{x+1,y}]={x,y,'D'};
            } 
            if(y+1<m && arr[x][y+1]=='.' && !vis[x][y+1]){
                q.push({x,y+1});
                vis[x][y+1]=true;
                par[{x,y+1}]={x,y,'R'};
            } 
        }
        if(ok) break;
        level++;
    }
    if(!ok) cout<<"NO"<<line;
    else{
        cout<<"YES"<<line;
        cout<<level<<line;
        string ans="";
        for(int i=ex,j=ey;!(i==sx && j==sy);){
            auto [x,y,c]=par[{i,j}];
            ans+=c;
            i=x,j=y;
        }
        reverse(all(ans));
        cout<<ans<<line;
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
