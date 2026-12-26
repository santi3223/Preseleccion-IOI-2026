//28 de Julio 2026 16:40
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
	ll n, k;
	cin >> n >> k;
	vl arr(n);
	ff(i, 0, n){
		cin >> arr[i];
	}
	ordered_set<pll> st;
	st.insert({arr[0], 0});
	ll s = 0;
	ff(i, 1, k){
		ll q = i-st.order_of_key({arr[i], n+5});
		s += q;
		st.insert({arr[i], i});
	}
	ll i = k-1;
	while(i < n){
		cout << s << ' ';
		i++;
		if(i >= n) break;
		ll p = st.order_of_key({arr[i-k], -1});
		s -= p;
		st.erase({arr[i-k], i-k});
		
		p = (ll)st.size()-st.order_of_key({arr[i], n+5});
		s += p;
		st.insert({arr[i], i});
	}
}

