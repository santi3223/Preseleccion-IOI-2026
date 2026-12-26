//24 de Octubre 2026 8:21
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


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll n, m, s, t;
	cin >> n >> m >> s >> t;
	vector<vl> conexiones(n);
	vl mincon(n, 1e6);
	ff(i, 0, m){
		ll a, b;
		cin >> a >> b;
		conexiones[--a].pb(--b);
		mincon[a] = min(mincon[a], b);
	}
	vl minn(n, 1e6);
	--t;
	--s;
	priority_queue<pll, vector<pll>, greater<pll>> q;
	q.push({s, 0});
	while(q.size()){
		ll a = q.top().fi, w = q.top().se;
		//cout << a << ' ' << w << ed;
		q.pop();
		if(minn[a] <= w) continue;
		minn[a] = w;
		for(auto x : conexiones[a]){
			if(x == mincon[a]){
				q.push({x, w});
			}
			else q.push({x, w+1});
		}
	}
	/*ff(i, 0, n) cout << mincon[i]+1 << ' ';
	cout << ed;
	ff(i, 0, n) cout << minn[i] << ' ';*/
	if(minn[t] == 1e6) minn[t] = -1;
	cout << minn[t];
}
