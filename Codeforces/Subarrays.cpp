//14 de Octubre 2026 11:41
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
	ll t;
	cin >> t;
	while(t--){
		ll n, k;
		cin >> n >> k;
		vl a(n);
		ff(i, 0, n){
			ll x;
			cin >> x;
			a[i] = x%k;
		}
		vl pref(n+5, 0);
		ff(i, 0, n){
			pref[i+1] = (pref[i]+a[i])%k;
		}
		ll c = 0;
		vl q(n+5, 0);
		ff(r, 0, n+1){
			if(r-k-1 >= 0){
				q[pref[r-k-1]]++;
			}
			c += q[pref[r]];
		}
		cout << c << ed;
		
		
	}
}
