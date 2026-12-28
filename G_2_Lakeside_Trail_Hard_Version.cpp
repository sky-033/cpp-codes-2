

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

lli n,k;
vll h;

bool check(lli mid){
    lli m=3*n;
    vll a(m),pref(m),suf(m);
    f(i,m) a[i]=h[i%n];
    pref[0]=a[0];
    ff(1,m,1) pref[i]=max(a[i],pref[i-1]-mid);
    suf[m-1]=a[m-1];
    for(lli i=m-2;i>=0;i--) suf[i]=max(a[i],suf[i+1]-mid);
    lli ct=0;
    f(i,n){
        lli pos=i+n;
        lli fht=max(pref[pos],suf[pos]);
        ct+=fht-h[i];
        if(ct>k) return false;
    }
    return ct<=k;
}
void solve(){
    cin>>n>>k;
    h.resize(n);
    f(i,n) cin>>h[i];
    lli l=0,hi=*max_element(all(h))-*min_element(all(h)),mid;
    while(hi-l>1){
        mid=(l+hi)/2;
        if(check(mid)) hi=mid;
        else l=mid;
    }
    if(check(l)) cout<<l<<endl;
    else cout<<hi<<endl;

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

struct DSU{
    vll size,parent;
    int n;
    void make(lli n){
        size.resize(n+1,1),parent.resize(n+1);
        ff(1,n+1,1) parent[i]=i;
    }
    lli find(lli v){
        if(v==parent[v]) return v;
        return parent[v]=find(parent[v]);        //path compression
    }
    void Union(lli a,lli b){
        a=find(a);
        b=find(b);
        if(a!=b){
            if(size[a]<size[b]) swap(a,b);     //union by size
            parent[b]=a;
            size[a]+=size[b];
        }
    }
};