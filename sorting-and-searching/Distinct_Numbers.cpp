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
    int n; cin>>n;
    set<int>st;
    int temp;
    while(n--){
        cin>>temp;
        st.insert(temp);
    }
    cout<<st.size()<<endl;
     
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