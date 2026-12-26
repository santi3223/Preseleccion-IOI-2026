//28 de Noviembre 2026 8:10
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
	ll n, k;
	string s;
	cin >> n >> k >> s;
	vector<bool> ok(n+5, 0);
	ll c = 0;
	
	ff(i, 0, n){
		if(s[i] == 'o' && !ok[i]){
			c++;
			ok[i] = 1;
			ll cur = i;
			while(cur < n && s[cur] == 'o'){
				ok[cur] = 1;
				cur += k;
			}
		}
	}
	cout << c;
	
}
