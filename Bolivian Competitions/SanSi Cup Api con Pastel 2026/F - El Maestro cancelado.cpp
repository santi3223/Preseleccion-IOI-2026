//19 de Diciembre 2026 15:28
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define ed "\n"
#define all(aaa) aaa.begin(), aaa.end()
#define pll pair<ll, ll>
#define fi first
#define se second
#define vb vector<bool>
#define pb push_back

vector<vl> conexiones;
vb vis;
void dfs(ll cur){
	if(vis[cur]) return;
	vis[cur] = 1;
	for(auto x : conexiones[cur]){
		dfs(x);
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll n, m, k;
	cin >> n >> m >> k;
	vector<bool> fun(n);
	conexiones = vector<vl>(n);
	ff(i, 0, n){
		ll a;
		cin >> a;
		fun[i] = a;
	}
	ff(i, 0, m){
		ll a, b;
		cin >> a >> b;
		conexiones[--a].pb(--b);
	}
	vis = vb(n, 0);
	dfs(k-1);
	ff(i, 0, n){
		if(fun[i] && vis[i]){
			cout << "NO";
			return 0;
		}
	}
	cout << "SI";
}
