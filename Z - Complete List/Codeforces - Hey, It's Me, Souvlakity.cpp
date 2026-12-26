//17 de Octubre 2026 10:43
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
		ll c = 0;
		ll n;
		string s;
		cin >> n >> s;
		ll mi = 1e8, ma = 0;
		ff(i, 0, n){
			if(s[i] == '1'){
				c++;
				mi = min(mi, i);
				ma = max(ma, i);
			}
		}
		if(c >= 3){
			cout << ma-mi << ed;
		}
		else{
			cout << c-1 << ed;
		}
	}
}
