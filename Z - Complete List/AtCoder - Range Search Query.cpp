//26 de Septiembre 2026 9:08
#include <bits/stdc++.h>
using namespace std;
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

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll q;
	cin >> q;
	string s, t;
	cin >> s >> t;
	ll n = s.size(), m = t.size();
	vl a;
	for(ll i = 0; i+m-1 < n; i++){
		bool ok = true;
		ff(j, 0, m){
			if(s[i+j] != t[j]){
				ok = false;
				break;
			}
		}
		if(ok) a.pb(i);
	}
	//for(auto x : a) cout << x << ' ';
	//cout << ed << ed;
	while(q--){
		ll l, r;
		cin >> l >> r;
		l--;
		r--;
		//cout << l << ' ' << r << ed;
		ll pos = lower_bound(all(a), l) - a.begin();
		if(pos == (ll)a.size()){
			cout << "No" << ed;
			continue;
		}
		pos = a[pos];
		if(l <= pos && pos+m-1 <= r) cout << "Yes";
		else cout << "No";
		cout << ed;
	}
}
