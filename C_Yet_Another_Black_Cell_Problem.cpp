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

lli n,x;
vll a;
bool check(lli k){
    lli times=0;
    vll indices(n,0);
    f(i,n){
        lli dif;
        if(i==0){
            dif=a[i+1]-a[i];
        }
        else if(i==n-1){
            dif=a[i]-a[i-1];
        }
        else{
            dif=min(a[i+1]-a[i],a[i]-a[i-1]);
        }
        if(dif>k) indices[i]=1;
    }
    f(i,n){
        if(i==n-1 && indices[i]){
            times++;
        }
        else{
            if(indices[i] && indices[i+1]){
                if((a[i+1]-a[i]-1)/k == 1){
                    indices[i+1]=0;
                    times++;
                }
                else times++;
            }
            else if(indices[i]) times++;
        }
    }
    return times<=x;
}

void solve(){
    cin>>n>>x;
    a.resize(n);
    f(i,n) cin>>a[i];
    lli l=1,h=1e9,mid;
    while(h-l>1){
        lli mid=(l+h)/2;
        if(check(mid)) h=mid;
        else l=mid+1;
    }
    if(check(l)) cout<<l<<endl;
    else cout<<h<<endl;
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