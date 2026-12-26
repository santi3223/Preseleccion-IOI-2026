//17 de Octubre 2026 13:30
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
		ll n;
		cin >> n;
		ll e = 0, o = 0;
		ff(i, 0, n){
			ll x;
			cin >> x;
			if(x % 2 == 0) e++;
			else o++;
		}
		if(o == 0){
			cout << "Moggity" << ed;
			continue;
		}
		if(e == 0){
			if(o % 2 == 0 || o != 3) cout << "Moggity";
			else cout << "Larpity";
			cout << ed;
			continue;
		}
		if(o % 2 == 0){
			cout << "Moggity" << ed;
			continue;
		}
		if(e == 1){
			if(o == 1){
				cout << "Larpity";
			}
			else if(o % 2 != 0){
				cout << "Moggity";
			}
			cout << ed;
			continue;
		}
		if(e % 2 == 0){
			cout << "Moggity" << ed;
			continue;
		}
		if(e % 2 != 0){
			cout << "Moggity" << ed;
			continue;
		}
	}
}
