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
    lli ct=0;
    vll temp=h;
    lli ex=abs(temp[0]-temp[n-1]);
    if(ex>mid){
        ct+=ex-mid;
        if(temp[0]<temp[n-1]) temp[0]+=ex-mid;
        else temp[n-1]+=ex-mid;
    }
    f(i,n-1){
        lli ex=abs(temp[i]-temp[i+1]);
        if(ex>mid){
            ct+=ex-mid;
            if(temp[i]<temp[i+1]){
                temp[i]+=ex-mid;
                for(lli j=i;j>0;j--){
                    lli x=abs(temp[j]-temp[j-1]);
                    if(x>mid){
                        ct+=x-mid;
                        if(temp[j]<temp[j-1]) temp[j]+=x-mid;
                        else temp[j-1]+=x-mid;
                    }
                }
            }
            else temp[i+1]+=ex-mid;
        }
    }
    ex=abs(temp[0]-temp[n-1]);
    if(ex>mid){
        ct+=ex-mid;
        if(temp[0]<temp[n-1]){
            temp[0]+=ex-mid;
            f(i,n-1){
                lli ex=abs(temp[i]-temp[i+1]);
                if(ex>mid){
                    ct+=ex-mid;
                    if(temp[i]<temp[i+1]) temp[i]+=ex-mid;
                    else temp[i+1]+=ex-mid;
                }
            }
        }
        else{
            temp[n-1]+=ex-mid;
            for(lli i=n-1;i>0;i--){
                lli ex=abs(temp[i]-temp[i-1]);
                if(ex>mid){
                    ct+=ex-mid;
                    if(temp[i]<temp[i-1]) temp[i]+=ex-mid;
                    else temp[i-1]+=ex-mid;
                }
            }
        }
    }
    return ct<=k;
}
void solve(){
    cin>>n>>k;
    h.resize(n);
    f(i,n) cin>>h[i];
    lli l=0,hi=*max_element(all(h)),mid;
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