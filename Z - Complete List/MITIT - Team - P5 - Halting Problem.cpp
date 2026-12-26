//6 de Diciembre 2026 14:33
#include <bits/stdc++.h>
#define f first
#define s second
using namespace std;
int n;
vector <pair <int, int> > a;
vector <vector <int> > g;
vector <bool> av;
void dfs(int i){
    av[i]=0;
    for(auto &j:g[i]){
        if(av[j]){
            av[j]=0;
            dfs(j);
        }
    }
}
void solve(){
    int n;
    cin>>n;
    a.resize(n);
    g.resize(0);
    g.resize(n);
    av.assign(n, 1);
    for(auto &i:a) cin>>i.f;
    for(auto &i:a) cin>>i.s;
    for(auto &i:a) --i.f;
    for(int i=0; i<n; ++i)
        g[a[i].f].push_back(i);
    for(int i=0; i<n; ++i)
        if(a[i].s!=a[a[i].f].s) av[i]=0;
    for(int i=0; i<n; ++i){
        if(av[i]) continue;
        dfs(i);
    }
    bool fp=0, fn=0;
    for(int i=0; i<n; ++i){
        if(!av[i]) continue;
        if(a[i].s>0) fp=1;
        else fn=1;
    }
    if(fn && fp) cout<<"NO\n";
    else cout<<"YES\n";
}
signed main(){
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}
