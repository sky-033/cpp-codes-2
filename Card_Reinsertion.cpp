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
    lli n,k;
    cin>>n>>k;
    if(n<=18 && k>=(1LL<<(n-1))){
        cout<<-1<<endl;
        return;
    }
    lli m=1;
    while(((1LL<<(m-1))-1)<k) m++;
    vll a(m);
    f(i,m) a[i]=i+1;
    for(lli j=1;j<=k;j++){
        lli x=__builtin_ctzll(j)+2;
        for(lli i=x-1;i>=1;i--) a[i]=a[i-1];
        a[0]=x;
    }
    f(i,m) cout<<a[i]<<" ";
    for(lli i=m+1;i<=n;i++) cout<<i<<" ";
    cout<<endl;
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