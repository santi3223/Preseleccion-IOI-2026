//10 de Octubre 2026 11:49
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
		vl a(n+5, 0);
		ff(i, 0, n){
			ll x;
			cin >> x;
			a[x]++;
		}
		bool o = 0;
		ff(i, 0, n+1){
			if(a[i] >= 2*k) continue;
			if(a[i] == 2*k-1){
				o = 1;
			}
			break;
		}
		if(o == 1) cout << "YES" << ed;
		else cout << "NO" << ed;
	}
}
