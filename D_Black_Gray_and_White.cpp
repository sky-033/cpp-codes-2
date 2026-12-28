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
vll depth;
vvll up,adj;


void dfs(lli v,lli parent){
    up[v][0]=parent;
    for(lli k=1;k<LOG;k++){
        if(up[v][k-1]!=-1) up[v][k]=up[up[v][k-1]][k-1];
        else up[v][k] = -1;
    }
    for(auto child : adj[v]){
        if(child==parent) continue;
        depth[child]=depth[v]+1;
        dfs(child,v);
    }
}

lli getKthAncestor(lli v,lli k){
    for(lli j=0;j<LOG;j++){
        if(k &(1<<j)){
            v=up[v][j];
            if(v==-1) break;
        }
    }
    return v;
}

lli lca(lli u, lli v){
    if(depth[u]<depth[v]) swap(u,v);

    lli diff=depth[u]-depth[v];
    u=getKthAncestor(u, diff);
    if(u==v) return u;

    for(lli j=LOG-1;j>=0;j--){
        if(up[u][j]!=-1 && up[u][j]!=up[v][j]){
            u=up[u][j];
            v=up[v][j];
        }
    }
    return up[u][0];
}

bool checker(lli startNode){
    lli l;
    if(startNode==n) l=n;
    else if(startNode==n/2+1) l=n+1;
    else l=n+2;
    up.assign(n+1,vll(LOG,0));
    depth.assign(n+1,0);
    dfs(startNode,0);
    ff(1,n/2+2,1){
        if((startNode==n || startNode==n/2+1) && i==n/2+1) continue;
        if(startNode==1 && i==1) continue;
        lli LCA=lca(i,l-i);
        if(LCA==startNode) return true;
        
    }
    return false;
}

void solve(){
    cin>>n;
    adj.assign(n+1,{});
    f(i,n-1){
        lli u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if(n%2==0){
        cout<<n+1<<endl;
        return;
    }

    if(checker(n)) cout<<n<<endl;
    else if(checker(n/2+1)) cout<<n+1<<endl;
    else cout<<n+2<<endl;
    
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