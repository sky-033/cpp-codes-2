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
    vll a(n);
    f(i,n) cin>>a[i];
    lli cte=0,cto=0;
    lli sum=0;
    vll odd,even,oneg,eneg;

    f(i,n){
        if(i%2==0 && a[i]<0){
            cte++;
            eneg.push_back(a[i]);
        }
        if(i%2!=0 && a[i]<0){
            cto++;
            oneg.push_back(a[i]);
        }
        if(i%2==0 && a[i]>=0) even.push_back((a[i]));
        else if(i%2!=0 && a[i]>=0) odd.push_back((a[i]));
    }
    sort(all(odd));
    sort(all(even));
    if(cte==cto){
        f(i,n) sum+=abs(a[i]);
        cout<<sum<<endl;
        return;
    }
    lli left=abs(cte-cto);
    lli sum1=0;
    f(i,n) sum1+=abs(a[i]);
    vll candidates;

    if(cte>cto){
        fa(eneg) candidates.push_back(abs(it));
        fa(odd) candidates.push_back(it);
    }
    else{
        fa(oneg) candidates.push_back(abs(it));
        fa(even) candidates.push_back(it);
    }

    sort(all(candidates));

    f(i,left){
        sum1-=2*candidates[i];
    }

    cout<<sum1<<endl;
    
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