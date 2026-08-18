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
     int n,m,k; cin>>n>>m>>k;
     vector<int>a(n),b(m);
     for(int i=0;i<n;i++) cin>>a[i];
     for(int i=0;i<m;i++) cin>>b[i];

     sort(all(a));
     sort(all(b));

    //  for(int i:a) cout<<i<<" ";
    //  cout<<"\n";
    //  for(int i:b) cout<<i<<" ";
    //  cout<<"\n";


     int p=0,cnt=0;
     for(int i:a){
        if(p>=m) break;
        while(p<m && i>b[p]+k) p++;
        if(i>=b[p]-k && i<=b[p]+k) cnt++,p++;
     }

     cout<<cnt<<endl;
     
     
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
