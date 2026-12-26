//21 de Septiembre 2026 12:05
#include <bits/stdc++.h>
using namespace std;
#define ll int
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

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll t;
	cin >> t;
	while(t--){
		ll n;
		cin >> n;
		set<ll> st;
		ff(i, 0, n){
			ll x;
			cin >> x;
			st.insert(x-i);
		}
		ll maxx = 0;
		for(auto &x : st){
			if(st.count(x-1)) continue;
			ll sz = 1;
			while(st.count(x+sz)){
				sz++;
			}
			maxx = max(maxx, sz);
		}
		cout << maxx << ed;
	}
	
}
