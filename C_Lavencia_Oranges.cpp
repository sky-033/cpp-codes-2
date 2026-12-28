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

lli n;
bool check(lli cost){
    lli st=cost;
    lli oranges=n;
    while(oranges>0 && st>0){
        lli cnt=cost/st * st;
        oranges-=cnt;
        st--;
    }
    return oranges<=0;
}

vll ans(lli cost) {
    vll a;
    lli bag=1;
    lli oranges=n;
    for (lli st=cost;st>=1 && oranges>0;st--){
        lli bags=cost/st;
        while(bags-->0 && oranges>0){
            lli take=min(st,oranges);
            for (lli i=0;i<take;i++) a.push_back(bag);
            oranges-=take;
            bag++;
        }
    }
    return a;
}

void solve(){
    cin>>n;
    lli l=1,h=n,mid;
    while(h-l>1){
        mid=(l+h)/2;
        if(check(mid)) h=mid;
        else l=mid+1;
    }
    vll a;
    if(check(l)){
        cout<<l<<endl;
        a=ans(l);
    }
    else{
        cout<<h<<endl;
        a=ans(h);
    }
    fa(a) cout<<it<<" ";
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

