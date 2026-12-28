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

lli n,s;
vll d,a;

bool check(lli mid){
    lli x=(mid-s)/4;
    f(i,n){
        lli sec=d[i];
        lli tok=a[i];
        lli calc=0;
        if(x>=sec) calc+=sec*3;
        else calc+=x*3+(sec-x);
        if(calc<tok) return false;
    }
    return true;
}
void solve(){
    cin>>n>>s;
    d.resize(n);
    a.resize(n);
    f(i,n) cin>>d[i];
    f(i,n) cin>>a[i];
    f(i,n){
        if(d[i]*3<a[i]){
            cout<<-1<<endl;
            return;
        }
    }
    lli l=s,h=5*s,mid,ans=5*s;
    while(l<=h){
        mid=(l+h)/2;
        if(check(mid)){s
            ans=mid;
            h=mid-1;
        }
        else l=mid+1;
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