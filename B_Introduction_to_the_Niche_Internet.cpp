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
    vll a(n);
    vll posi,negi;
    lli pos=0;
    lli maxi=-2e9,ct=0;
    f(i,n){
        cin>>a[i];
        if(a[i]>=0) pos++;
        maxi=max(maxi,a[i]);
        if(a[i]>=0) posi.push_back(a[i]);
        else negi.push_back(a[i]);
    }
    f(i,n){
        if(a[i]==maxi) ct++;
    }
    if(ct>k){
        no;
        return;
    }
    if(posi.size()>0) sort(all(posi));
    if(negi.size()>0) sort(all(negi));
    yes;
    if(pos>=k){
        if(negi.size()>0) reverse(all(negi));
        lli st=pos-k;
        if(posi.size()>0){
            for(lli i=st;i<pos;i++) cout<<posi[i]<<" ";
            for(lli i=st-1;i>=0;i--) cout<<posi[i]<<" ";
        }
        if(negi.size()>0){
            fa(negi) cout<<it<<" ";
        }
        cout<<endl;
    }
    else{
        lli left=k-pos;
        lli neg=n-pos;
        if(negi.size()>0){
            for(lli i=neg-left;i<neg;i++) cout<<negi[i]<<" ";
        }
        if(posi.size()>0){
            fa(posi) cout<<it<<" ";
        }
        if(negi.size()>0){
            for(lli i=neg-left-1;i>=0;i--) cout<<negi[i]<<" ";
        }
        cout<<endl;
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