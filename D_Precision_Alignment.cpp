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

vll a,b,c;
lli n,k;

bool check(lli S){
    lli temp=k;
    f(i,n){
        lli a1=a[i],b1=b[i],c1=c[i];
        lli sum=a1+b1+c1;
        if(sum>=S) continue;
        if(a1==b1 && b1==c1) return false;
        lli left=S-sum;
        if(a1>b1 || b1>c1) temp-=left;
        else{
            lli thres=min({b1-a1+1LL,c1-b1+1LL,c1-a1+1LL});
            temp-=2*thres;
            temp-=left;
        }
        if(temp<0) return false;
    }
    return temp>=0;
}

void solve(){
    cin>>n>>k;
    a.resize(n),b.resize(n),c.resize(n);
    lli mini=1e18;
    f(i,n){
        cin>>a[i]>>b[i]>>c[i];
        mini=min(mini,a[i]+b[i]+c[i]);
    }
    lli l=mini,h=mini+k+1,mid;
    while(h-l>1){
        mid=l+(h-l)/2;
        if(check(mid)) l=mid;
        else h=mid;
    }
    if(check(h)) cout<<h<<endl;
    else cout<<l<<endl;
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