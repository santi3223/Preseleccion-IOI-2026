//14 de Octubre 2026 11:18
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
		string s;
		cin >> s;
		vl a;
		ll n = s.size();
		ll q = 1;
		ff(i, 1, n){
			if(s[i] != s[i-1]){
				a.pb(q);
				q = 1;
			}
			else q++;
		}
		a.pb(q);
		ll sz = a.size();
		ll c = 1;
		//ff(i, 0, sz) cout << a[i] << ' ';
		//cout << ed;
		
		bool ok = 0, o = 0;
		ff(i, 0, sz){
			if(a[i] >= 3 && !o){
				c++;
				o = 1;
			}
			if(i != 0 && i != sz-1){
				if(a[i] == 1){
					if(!ok){
						ok = 1;
						c++;
					}
				}
			}
		}
		cout << c << ed;
	}
}
