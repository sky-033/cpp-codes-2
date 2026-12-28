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
    lli n,q;
    cin>>n>>q;
    vll a(n);
    f(i,n) cin>>a[i];
    lli ct=0;
    sort(a.begin(),a.end());
    
    vll ans;
    ans.push_back(a[n-1]-a[0]);
    while(a[n-1]-a[0]!=0){
        vll v;
        f(i,n){
            for(lli j=i+1;j<n;j++){
                v.push_back(a[i]^a[j]);
            }
        }
        nth_element(v.begin(),v.begin()+n,v.end());
        sort(v.begin(),v.begin()+n);
        f(i,n) a[i]=v[i];
        ct++;
        ans.push_back(a[n-1]-a[0]);
    }
    f(i,q){
        lli x;
        cin>>x;
        if(x>=ct) cout<<0<<endl;
        else cout<<ans[x]<<endl;
    }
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