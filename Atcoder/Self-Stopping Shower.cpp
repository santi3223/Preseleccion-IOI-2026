//17 de Octubre 2026 9:06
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
	ll n, k, t;
	cin >> n >> k >> t;
	vl a(n);
	ff(i, 0, n) cin >> a[i];
	sort(all(a));
	ll lst = 0, c = 0;
	bool fin = false;
	ff(id, 0, n){
		ll i = a[id];
		if(i+k >= t){
			fin = 1;
		}
		if(i > t) break;
		if(i > lst){
			ll d = i-lst;
			ll p = (d+k-1)/k;
			c += p;
			lst += p*k;
		}
		lst = i+k;
		if(fin) break;
	}
	if(lst < t){
		ll i = t;
		ll d = i-lst;
		ll p = (d+k-1)/k;
		c += p;
	}
	//cout << ed;
	cout << c;
}
