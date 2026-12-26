//24 de Octubre 2026 8:05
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
	ll n, y;
	cin >> n >> y;
	ll q = -1, c = 0;
	ff(i, 0, n){
		ll x;
		cin >> x;
		if(i != 0){
			if(x == y || (q > y && y > x) || (q < y && y < x)) c++;
		}
		else if(x == y) c++;
		q = x;
	}
	cout << c;
}
