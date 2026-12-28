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
    vll a(n+1);
    ff(1,n+1,1) cin>>a[i];
    lli left=k,right=n-k+1;
    lli sum=0;
    lli ctL=1,ctR=1;
    while(left<=n && right>0){
        //debug(left,right);
        if(left>right){
            if(a[left]>=a[right]){
                sum+=a[left];    
            }
            else{
                sum+=a[right];
            }
            left++;
            right--;
        }
        else if(left==right){
            sum+=a[left];
            left+=ctR;
            right-=ctL;
            ctR++;
            ctL++;
        }
        else{
            if(a[left]>=a[right]){
                sum+=a[left];
                left++;
                ctL++;
            }
            else{
                sum+=a[right];
                right--;
                ctR++;
            }
        }
        //debug(sum);
    }
    cout<<sum<<endl;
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