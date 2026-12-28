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
bool checker(set<lli> &s1,set<lli> &s2,lli &ct,lli &last){
    while(!s1.empty() && !s2.empty()){
        if(ct==0){
            auto it=s1.lower_bound(last);
            if(it!=s1.end()){
                last=*it;
                s1.erase(it);
                ct=1;
            }
            else return false;
        }
        else{
            auto it=s2.lower_bound(last);
            if(it!=s2.end()){
                last=*it;
                s2.erase(it);
                ct=0;
            }
            else return false;
        }
        if(last==n){
            return true;
        }
    }
    if(s1.size()>0){
        if(*(s1.begin())<last) return false;
    }
    else if(s2.size()>0){
        if(*(s2.begin())<last) return false;
    }
    return true;
}

void solve(){
    cin>>n;
    vll a(n);
    set<lli> s1,s2;
    f(i,n){
        cin>>a[i];
        if(i%2==0) s1.insert(a[i]);
        else s2.insert(a[i]);
    }
    lli last=-1;
    lli ct=0;
    bool ans=checker(s1,s2,ct,last);
    if(!ans) no;
    else if(s1.size()+s2.size()<2) yes;
    else{
        last=-1;
        if((s1.size()+s2.size())%2==0) ct=!ct;
        ans=checker(s1,s2,ct,last);
        if(!ans){
            no;
        }
        else yes;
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