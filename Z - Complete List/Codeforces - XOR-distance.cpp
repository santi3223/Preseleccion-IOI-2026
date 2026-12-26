//16 de Octubre 2026 11:03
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
		ll a, b, r;
		cin >> a >> b >> r;
		if(r == 0){
			cout << abs(a-b) << ed;
			continue;
		}
		if(a > b) swap(a, b);
		ll c = 0;
		vl arr;
		for(ll i = 0; (1LL << i) <= b; i++){
			if((a & (1LL << i)) != (b & (1LL << i))){
				arr.pb((1LL << i));
			}
		}
		reverse(all(arr));
		ff(i, 1, arr.size()){
			if((a&arr[i]) == 0){
				if(c+arr[i] <= r){
					c += arr[i];
				}
			}
		}
		cout << abs((a^c)-(b^c)) << ed;
	}
}
