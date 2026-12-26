//6 de Diciembre 2026 14:59
#include <bits/stdc++.h>
#define f first
#define s second
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector <pair <int, int> > a(n);
    for(auto &i:a) cin>>i.f>>i.s;
    vector <int> oc(n, 0);
    for(auto &i:a){
        ++oc[--i.f];
        ++oc[--i.s];
    }
    vector <int> bb;
    for(int i=0; i<n; ++i)
        if(oc[i]>=n/2) bb.emplace_back(i);
    int m=bb.size();
    vector <vector <int> > noc(m, vector <int> (n, 0));
    set <pair <int, int> > res;
    for(int i=0; i<m; ++i){
        for(int j=0; j<n; ++j){
            if(a[j].f!=bb[i] && a[j].s!=bb[i]) continue;
            ++noc[i][bb[i]^a[j].s^a[j].f];
        }
        for(int j=0; j<n; ++j){
            if(bb[i]==j) continue;
            if(noc[i][j]!=1) continue;
            if(oc[bb[i]]+oc[j]!=n-1) continue;
            if(a[bb[i]].f==j || a[bb[i]].s==j) continue;
            if(a[j].f==bb[i] || a[j].s==bb[i]) continue;
            vector <int> k={bb[i], j};
            sort(k.begin(), k.end());
            res.insert({k[0], k[1]});
        }
    }
    cout<<res.size()<<"\n";
    for(auto i:res) cout<<i.f+1<<" "<<i.s+1<<"\n";
}
signed main(){
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}
