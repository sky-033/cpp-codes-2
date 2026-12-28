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
vll a;
bool check(lli mid){
    vll temp=a;
    lli ct=0;
    f(i,n-1){
        if(abs(a[i]-a[i+1])>mid) ct++;
    }
    if(ct==0) return true;
    else if(ct>2) return false;
    else if(ct==2){
        lli i1=-1,i2=-1;
        f(i,n-1){
            if(abs(a[i]-a[i+1])>mid && i1==-1) i1=i;
            if(abs(a[i]-a[i+1])>mid && i1!=-1) i2=i;
        }
        i1++;
        while(i1<=i2){
            if(i1==i2){
                temp[i1]*=2;
                i1++;
                i2--;
                continue;
            }
            swap(temp[i1],temp[i2]);
            temp[i1]*=2;
            temp[i2]*=2;
            i1++;
            i2--;
        }
        lli ct1=0;
        f(i,n-1){
            if(abs(temp[i]-temp[i+1])>mid) ct1++;
        }
        return ct1==0;
    }
    else{
        lli i1=-1;
        f(i,n-1){
            if(abs(a[i]-a[i+1])>mid) i1=i;
        }
        if(abs(2*a[i1]-a[i1+1])<=mid){
            if(i1==0) return true;
            if(abs(2*a[i1]-a[i1-1])<=mid) return true;
        }
        for(lli i=i1;i>0;i--){
            if(2*abs(a[i]-a[i-1])>mid) break;
            if(abs(2*a[i-1]-a[i1+1])<=mid){
                if(i-1==0) return true;
                if(abs(2*a[i1]-a[i-2])<=mid) return true;
            }
        }
        i1++;
        lli i2=i1-1;
        if(abs(2*a[i1]-a[i2])<=mid){
            if(i1==n-1) return true;
            if(abs(2*a[i1]-a[i1+1])<=mid) return true;
        }
        for(lli i=i1;i<n-1;i++){
            if(2*abs(a[i]-a[i+1])>mid) break;
            if(abs(2*a[i+1]-a[i2])<=mid){
                if(i+1==n-1) return true;
                if(abs(2*a[i1]-a[i+2])<=mid) return true;
            }
        }
        return false;
    }
}
void solve(){
    cin>>n;
    a.resize(n);
    f(i,n) cin>>a[i];
    lli l=0,h=1e9,mid;
    while(h-l>1){
        mid=(l+h)/2;
        if(check(mid)) h=mid;
        else l=mid;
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