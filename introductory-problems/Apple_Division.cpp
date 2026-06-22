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

int fn(int idx, int sum, const vector<int>&arr){
    int n=arr.size();
    if(idx>=n) return abs(sum);
    return min(fn(idx+1,sum-arr[idx],arr), fn(idx+1,sum+arr[idx],arr));
}

void solve(){
     int n; cin>>n;
     vector<int> arr(n);
     for(int i=0;i<n;i++) cin>>arr[i];
     cout<<fn(0,0,arr)<<"\n";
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
