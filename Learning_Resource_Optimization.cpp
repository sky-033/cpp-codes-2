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


lli idx=0;
lli price[1005],nextIdx[1005],bCost[1005];
lli val[1005],bVal[1005];
bool isFirst[1005];
lli dp[1005][1005];

lli rec(lli i,lli w){
    if(i>=idx || w<=0) return 0;
    if(dp[i][w]!=-1) return dp[i][w];

    lli ans=rec(i+1,w);
    if(w>=price[i]) ans=max(ans,val[i]+rec(i+1,w-price[i]));
    if(isFirst[i] && w>=bCost[i]) ans=max(ans,bVal[i]+rec(nextIdx[i],w-bCost[i]));
    return dp[i][w]=ans;
}

void solve() {
    lli n,m,p;
    vector<vp> bundle(m+1);
    f(i,n){
        lli a,pr,v;
        cin>>a>>pr>>v;
        bundle[a].push_back({pr,v});
    }
    vll b(m+1);
    ff(1,m+1,1) cin>>b[i];
    idx=0;
    for(lli j=1;j< m;++j){
        if(bundle[j].empty()) continue;
        lli st=idx;
        lli nIdx=st+bundle[j].size();
        lli V=0;
        fa(bundle[j]) V+=it.second;
        f(k,(lli)bundle[j].size()){
            price[idx]=bundle[j][k].first;
            val[idx]=bundle[j][k].second;
            isFirst[idx]=(k==0);
            bCost[idx]=b[j];
            bVal[idx]=V;
            nextIdx[idx]=nIdx;
            idx++;
        }
    }
    memset(dp,-1,sizeof(dp));
    cout<<rec(0,p)<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    lli t;
    t=1;
    while (t--) {
        solve();
    }
    return 0;
}