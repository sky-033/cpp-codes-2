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
    lli n,m;
    cin>>n>>m;
    vll cnt(n+1,0);
    f(i,m){
        lli u,v;
        cin>>u>>v;
        cnt[u]++;
        cnt[v]++;
    }
    bool flag=false;
    ff(1,n+1,1){
        if(cnt[i]==0){
            flag=true;
            break;
        }
    }
    if(flag) cout<<"Brain Melt"<<endl;
    else{
        lli maxi=0;
        bool flag2=false;
        ff(1,n+1,1) maxi=max(maxi,cnt[i]);
        if(maxi==n-1){
            lli cmaxi=0,c1=0;
            ff(1,n+1,1){
                if(cnt[i]==maxi) cmaxi++;
                if(cnt[i]==1) c1++;
            }
            if(cmaxi==1 && c1==n-1) flag2=true;
        }
        if(flag2) cout<<2<<endl;
        else cout<<"Many"<<endl;
        //debug(maxi);
    }
    //debug(cnt);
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