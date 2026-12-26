//17 de Octubre 2026 8:21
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
	ll n, m;
	cin >> n >> m;
	map<string, ll> mp;
	ff(i, 0, n){
		string s;
		cin >> s;
		mp[s] = i+1;
	}
	vl c(n, 0);
	ff(idd, 0, m){
		string b;
		cin >> b;
		ll x = mp[b]-1;
		ll q = 0;
		if(x >= 0) c[x]++;
		else{
			ff(i, 0, b.size()){
				string nw = b;
				for(char j = 'a'; j <= 'z'; j++){
					nw[i] = j;
					if(nw != b && mp[nw] != 0){
						q++;
					}
				}
			}
			if(q > 1) continue;
			ff(i, 0, b.size()){
				string nw = b;
				for(char j = 'a'; j <= 'z'; j++){
					nw[i] = j;
					if(nw != b){
						ll xx = mp[nw]-1;
						if(xx >= 0) c[xx]++;
					}
				}
			}
		}
	}
	ff(i, 0, n) cout << c[i] << ed;
}
