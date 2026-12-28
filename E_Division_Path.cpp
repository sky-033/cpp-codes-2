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

void solve(){
    lli n;
    cin>>n;
    vp v;
    lli xmax=0,ymax=0;
    f(i,n){
        lli x,y;
        cin>>x>>y;
        v.push_back({x,y});
        xmax=max(xmax,x);
        ymax=max(ymax,y);
    }
    vvll prefix(xmax+1,vll(ymax+1,0));
    vvll cnt(xmax+1,vll(ymax+1,0));
    lli ans=0;
    fa(v) cnt[it.first][it.second]++;
    for(lli i=1;i<=xmax;i++){
        for(lli j=1;j<=ymax;j++){
            prefix[i][j]=cnt[i][j]+max(prefix[i-1][j],prefix[i][j-1]);
            ans=max(ans,prefix[i][j]);
        }
    }
    cout<<ans<<endl;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    lli t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}