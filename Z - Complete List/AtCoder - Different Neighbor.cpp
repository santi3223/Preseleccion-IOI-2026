//21 de Noviembre 2026 8:20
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
	ll n;
	cin >> n;
	vl a;
	ll cur = 0;
	ff(i, 0, n){
		ll x;
		cin >> x;
		if(i == 0) cur = x;
		if(x != cur) a.pb(i-1), cur = x;
	}
	a.pb(n-1);
	ll prev = -1, nxt = -1;
	ll st = 0;
	ff(i, 0, a.size()){
		if(i+1 < (ll)a.size()) nxt = a[i]+1;
		else nxt = -1;
		if(prev == -1){
			while(st <= a[i]){
				cout << abs(st-nxt) << ' ';
				st++;
			}
			prev = a[i];
			continue;
		}
		if(nxt == -1){
			while(st <= a[i]){
				cout << abs(st-prev) << ' ';
				st++;
			}
			prev = a[i];
			continue;
		}
		while(st <= a[i]){
			cout << min(abs(st-prev), abs(st-nxt)) << ' ';
			st++;
		}
		prev = a[i];
	}
}
