//21 de Noviembre 2026 8:41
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
	vector<string> a(n);
	ff(i, 0, n){
		string s;
		cin >> s;
		if(i == 0){
			ll c = 0, coord = -1;
			ff(j, 0, m){
				if(s[j] == 'x') c++, coord = j;
			}
			if(c > 1){
				cout << "Faucet " << i+1;
				return 0;
			}
			if(c == 1){
				cout << "Drain " << coord+1;
				return 0;
			}
		}
		else{
			if(s[0] == 'x'){ cout << "Faucet " << i+1; return 0;}
		}
	}
	
}
