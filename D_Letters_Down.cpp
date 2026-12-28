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
    string s;
    cin>>s;
    map<lli,lli> mp;
    vp v;
    for(lli i=0;i<n/2;i++){
        if(s[i]!=s[n-i-1]){
            lli maxi=max(s[i],s[n-i-1])-'a';
            lli mini=min(s[i],s[n-i-1])-'a';
            if(mp.count(maxi)) mp[maxi]=min(mp[maxi],mini);
            else mp[maxi]=mini;
        }
    }
    fa(mp) v.push_back({it.first,it.second});
    sort(all(v));
    reverse(all(v));
    //debug(v);
    lli cur=100;
    lli ans=0;
    fa(v){
        lli f=it.first,t=it.second;
        if(cur>=f){
            ans+=f-t;
            cur=t;
        }
        else{
            lli left=max(0LL,cur-t);
            cur=min(cur,t);
            ans+=left;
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