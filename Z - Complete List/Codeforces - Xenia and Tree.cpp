//29 de Julio 2026 15:08
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define vb vector<bool>
#define pll pair<ll, ll>
#define ed "\n"
#define all(aaa) aaa.begin(), aaa.end()
#define rall(aaa) aaa.rbegin(), aaa.rend()
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define pb push_back
#define fi first
#define se second

ll LOG = 18;

vector<vl> conexiones, ancestor;
vl dep, sz, par, best;
vb vis;

void dfs(ll cur, ll p){
	ancestor[cur][0] = p;
	ff(i, 1, LOG){
		if(ancestor[cur][i-1] == -1) break;
		ancestor[cur][i] = ancestor[ancestor[cur][i-1]][i-1];
	}
	for(auto x : conexiones[cur]){
		if(x == p) continue;
		dep[x] = dep[cur]+1;
		dfs(x, cur);
	}
}

ll k_anc(ll cur, ll k){
	ff(i, 0, LOG){
		if(k & (1 << i)){
			cur = ancestor[cur][i];
		}
		if(cur == -1) break;
	}
	return cur;
}

ll lca(ll a, ll b){
	if(dep[a] < dep[b]) swap(a, b);
	a = k_anc(a, dep[a]-dep[b]);
	if(a == b) return a;
	for(ll i = LOG-1; i >= 0; i--){
		if(ancestor[a][i] != ancestor[b][i]){
			a = ancestor[a][i];
			b = ancestor[b][i];
		}
	}
	return ancestor[a][0];
}

ll dist(ll a, ll b){
	return dep[a]+dep[b]-2*dep[lca(a, b)];
}


ll getsz(ll cur, ll p){
	sz[cur] = 1;
	for(auto x : conexiones[cur]){
		if(x == p || vis[x]) continue;
		sz[cur] += getsz(x, cur);
	}
	return sz[cur];
}

ll centroid(ll cur, ll p, ll tot){
	for(auto x : conexiones[cur]){
		if(x == p || vis[x]) continue;
		if(sz[x] > tot/2) return centroid(x, cur, tot);
	}
	return cur;
}

void build(ll cur, ll p){
	ll tot = getsz(cur, -1);
	ll c = centroid(cur, -1, tot);
	vis[c] = 1;
	par[c] = p;
	
	for(auto x : conexiones[c]){
		if(vis[x]) continue;
		build(x, c);
	}
}

void update(ll st){
	ll cur = st;
	while(cur != -1){
		best[cur] = min(best[cur], dist(cur, st));
		cur = par[cur];
	}
}

ll query(ll st){
	ll cur = st, ans = 1e18;
	while(cur != -1){
		ans = min(ans, best[cur]+dist(cur, st));
		cur = par[cur];
	}
	return ans;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll n, q;
	cin >> n >> q;
	
	conexiones = vector<vl>(n);
	ancestor = vector<vl>(n, vl(LOG, -1));
	sz = vl(n, 0);
	best = vl(n, 1e18);
	dep = sz;
	par = vl(n, -1);
	vis = vb(n, 0);
	
	ff(i, 0, n-1){
		ll a, b;
		cin >> a >> b;
		conexiones[--a].pb(--b);
		conexiones[b].pb(a);
	}
	dfs(0, -1);
	build(0, -1);
	update(0);
	while(q--){
		ll o, x;
		cin >> o >> x;
		if(o == 1) update(x-1);
		else cout << query(x-1) << ed;
	}
}
