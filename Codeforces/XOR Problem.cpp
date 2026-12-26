//10 de Octubre 2026 13:24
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

ll cnt(vl a){
	ll n = a.size();
	ll c = 0;
	ff(i, 0, n){
		ff(j, i, n){
			ll x = 0;
			ff(k, i, j+1)x ^= a[k];
			if(x == 0){
				cout << i << ' ' << j << ed;
				//ff(ii, i, j+1) cout << a[ii] << ' ';
				//cout << ed;
				c++;
			}
		}
	}
	return c;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll t;
	cin >> t;
	while(t--){
		ll n;
		cin >> n;
		ll p = 1;
		while(p <= n) p *= 2;
		vl a;
		ff(i, 1, 2*p){
			ll x = (i-1) % p;
			ll y = i % p;
			ll px = x ^ (x >> 1);
			ll py = y ^ (y >> 1);
			a.pb(px ^ py);
		}
		cout << a.size() << ed;
		ff(i, 0, a.size()) cout << a[i] << ' ';
		cout << ed;
	}
}
