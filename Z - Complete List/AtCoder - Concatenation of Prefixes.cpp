//17 de Octubre 2026 9:29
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
	ll n, q;
	cin >> n >> q;
	vl a(n);
	ff(i, 0, n) cin >> a[i];
	vl psum(n);
	psum[0] = a[0];
	ff(i, 1, n) psum[i] = psum[i-1]+a[i];
	vl tot(n);
	tot[0] = psum[0];
	ff(i, 1, n) tot[i] = tot[i-1]+psum[i];
	
	/*ff(i, 0, n) cout << psum[i] << ' ';
	cout << ed;
	ff(i, 0, n) cout << tot[i] << ' ';
	cout << ed;*/
	
	vl idx;
	ll sz = 0, ps = 0;
	ff(i, 0, n){
		idx.pb(ps);
		sz++;
		ps += sz;
	}
	/*ff(i, 0, n) cout << idx[i] << ' ';
	cout << ed << ed;*/
	ff(i, 0, q){
		ll l, r;
		cin >> l >> r;
		l--;
		r--;
		ll pl = upper_bound(all(idx), l) - idx.begin()-1;
		ll pr = upper_bound(all(idx), r) - idx.begin()-1;
		//cout << l << ' ' << r << ' ' << pl << ' ' << pr << ed;
		ll ml = l-idx[pl];
		ll mr = r-idx[pr];
		//cout << ml << ' ' << mr << ed;
		ll v1 = 0;
		if(pl-1 >= 0) v1 = tot[pl-1];
		ll v2 = 0;
		if(ml-1 >= 0) v2 = psum[ml-1];
		
		ll v3 = psum[pr]-psum[mr];
		
		cout << tot[pr]-v1-v2-v3 << ed;
		
	}
}
