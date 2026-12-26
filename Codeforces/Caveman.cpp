//14 de Octubre 2026 12:15
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace std;
using namespace __gnu_pbds;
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
template<typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

vector<vl> conexiones;
vl c;

void dfsvis(ll cur){
	c[cur] = 1;
	for(auto x : conexiones[cur]){
		if(c[x] != 1) dfsvis(x);
	}
}

ll maxx = 0, id = 0;
bool ciclo = 0;

void dfsdist(ll cur){
	if(maxx < c[cur]){
		maxx = c[cur];
		id = cur;
	}
	for(auto x: conexiones[cur]){
		if(c[cur] <= c[x]-2) ciclo = 1;
		if(c[x] == 0){
			c[x] = c[cur]+1;
			dfsdist(x);
		}
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll t;
	cin >> t;
	while(t--){
		maxx = 0;
		id = 0;
		ll n, m;
		cin >> n >> m;
		conexiones = vector<vl>(n);
		ff(i, 0, m){
			ll a, b;
			cin >> a >> b;
			conexiones[--a].pb(--b);
			conexiones[b].pb(a);
		}
		bool no = false;
		ff(i, 0, n){
			if((ll)conexiones[i].size() == 0){
				no = 1;
				break;
			}
		}
		if(no){
			cout << "Brain Melt" << ed;
			continue;
		}
		if(m >= n){
			cout << "Many" << ed;
			continue;
		}
		c = vl(n, 0);
		dfsvis(0);
		ff(i, 0, n){
			if(c[i] == 0){
				no = 1;
			}
		}
		if(no){
			cout << "Many" << ed;
			continue;
		}
		c = vl(n, 0);
		c[id] = 1;
		dfsdist(id);
		c = vl(n, 0);
		maxx = 0;
		c[id] = 1;
		dfsdist(id);
		if(maxx >= 4 || ciclo){
			cout << "Many" << ed;
			continue;
		}
		cout << 2 << ed;
		
		
	}
}
