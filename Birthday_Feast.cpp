#include<bits/stdc++.h>
using namespace std;

#define lli long long
#define vll vector<lli>
#define vvll vector<vector<lli>>
#define vp vector<pair<lli,lli>>
#define f(i,n) for(lli i=0;i<n;i++)
#define ff(a,b,c) for(lli i=a;i<b;i+=c)
#define fa(v) for (auto &it : v) 
#define all(x) (x).begin(), (x).end()
#define setbits(x) __builtin_popcountll(x)
#define bitlen(x) 64-__builtin_clzll(x)
#define yes cout << "YES" << '\n'
#define no cout << "NO" << '\n'
#define endl '\n'
const lli N=2e5+10;
const lli M=1e9+7;
const lli INF=1e18;
const lli LOG=30;

#ifndef ONLINE_JUDGE
#include "debuG.cpp"
#else
#define debug(...)
#define debugArr(...)
#endif
lli n,m;
vll a,b,c,dp;

lli calc(lli num){
    if(num==0) return 0;
    if(dp[num]!=-1) return dp[num];

    lli cc=1e9;
    f(i,m){
        if(num-b[i]>=0){
            lli t=calc(num-b[i]);
            if(t!=1e9) cc=min(cc,t+c[i]);
        }
    }
    return dp[num]=cc;
}
void solve(){
    cin>>n>>m;
    a.resize(n);
    b.resize(m);
    c.resize(m);
    lli maxi=0;
    f(i,n) cin>>a[i],maxi=max(maxi,a[i]);
    f(i,m) cin>>b[i];
    f(i,m) cin>>c[i];
    dp.assign(maxi+1,-1);
    lli cost=0;
    f(i,n) cost+=calc(a[i]);
    cout<<cost<<endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    lli t;
    t=1;
    while(t--){
        solve();
    }
    return 0;
}

