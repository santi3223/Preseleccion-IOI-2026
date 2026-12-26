//28 de Noviembre 2026 8:04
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
	ll n, m;
	cin >> n >> m;
	vl a(105, 0);
	ff(i, 0, n){
		ll x;
		cin >> x;
		a[x]++;
	}
	ff(i, 0, m){
		ll aa, b;
		cin >> aa >> b;
		a[aa]--;
		a[b]++;
	}
	ff(i, 0, 105) if(a[i]) cout << i << ' ';
	
}
