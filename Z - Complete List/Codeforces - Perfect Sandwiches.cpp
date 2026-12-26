//14 de Octubre 2026 10:44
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
		ll a, b;
		cin >> a >> b;
		if(a <= b) cout << -1;
		else{
			ll c = 0;
			while(a >= 2 && b >= 1 && a > b){
				a -= 2;
				b -= 1;
				c++;
			}
			if(a < b) c--;
			cout << c;
		}
		cout << ed;
	}
}
