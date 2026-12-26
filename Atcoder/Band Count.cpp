//31 de Octubre 2026 8:50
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
const long double PI = acos(-1.0L);

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll h, w, n, q;
	cin >> h >> w >> n >> q;
	vl x, y;
	vector<pll> inp;
	ff(i, 0, n){
		ll a, b;
		cin >> a >> b;
		x.pb(a);
		y.pb(b);
		inp.pb({a, b});
	}
	sort(all(x));
	sort(all(y));
	
	x.erase(unique(all(x)), x.end());
	y.erase(unique(all(y)), y.end());
	vl rows((ll)y.size(), 0);
	vl cols((ll)x.size(), 0);
	ff(i, 0, n){
		ll cx = lower_bound(all(x), inp[i].fi) - x.begin();
		ll cy = lower_bound(all(y), inp[i].se) - y.begin();
		rows[cy]++;
		cols[cx]++;
	}
	vl psumc((ll)cols.size(), 0);
	vl psumr((ll)rows.size(), 0);
	ff(i, 0, cols.size()){
		psumc[i] = cols[i];
		if(i > 0) psumc[i] += psumc[i-1];
	}
	ff(i, 0, rows.size()){
		psumr[i] = rows[i];
		if(i > 0) psumr[i] += psumr[i-1];
	}
	
	while(q--){
		ll o, a, b;
		cin >> o >> a >> b;
		if(o == 1){
			ll l = lower_bound(all(x), a) - x.begin();
            ll r = upper_bound(all(x), b) - x.begin();
            
            ll ans = (r > 0 ? psumc[r-1] : 0);
            if(l > 0) ans -= psumc[l-1];
            cout << ans << ed;
		}
		else{
			ll l = lower_bound(all(y), a) - y.begin();
            ll r = upper_bound(all(y), b) - y.begin();
            
            ll ans = (r > 0 ? psumr[r-1] : 0);
            if(l > 0) ans -= psumr[l-1];
            cout << ans << ed;
		}
	}
}
