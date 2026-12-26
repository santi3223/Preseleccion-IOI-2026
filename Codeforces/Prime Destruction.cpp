//21 de Septiembre 2026 12:35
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
	ll t;
	cin >> t;
	while(t--){
		ll n, k;
		cin >> n >> k;
		vl spf(n+5);
		ff(i, 2, n+1){
			if(spf[i] == 0){
				for(ll j = i; j <= n; j += i){
					if(spf[j] == 0) spf[j] = i;
				}
			}
		}
		
		vl dist(n+5, n+5);
		ff(i, 0, k+1) dist[i] = 0;
		ff(i, k+1, n+1){
			ll x = i;
			while(x > 1){
				ll p = spf[x];
				dist[i] = min(dist[i], p*dist[i/p]+1);
				while(x % p == 0){
					x /= p;
					dist[i] = min(dist[i], p*dist[i/p]+1);
				}
			}
		}
		
		ll c = 0;
		ff(i, 0, n){
			ll x;
			cin >> x;
			c += dist[x];
		}
		cout << c << ed;

	}
	
}
