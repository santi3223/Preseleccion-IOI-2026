#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define ed "\n"
#define all(aaa) aaa.begin(), aaa.end()
#define pll pair<ll, ll>
#define fi first
#define se second
#define vb vector<bool>
#define pb push_back
const ll MOD = 998244353;
 
ll exp(ll b, ll e, ll m){
	if(e == 0) return 1LL;
	if(e == 1) return b;
	ll mid = exp(b, e/2, m);
	if(e % 2 == 0) return (mid*mid) % m;
	return (((mid*mid) % m)*b)%m;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);

	ll t;
	cin >> t;
	//n+8*C(n, 2)+30*C(n, 3)+68*C(n, 4)+75*C(n, 5)+30*C(n, 6)
	//(n^6 + 3*n^4 + 12*n^3 + 8*n^2)/24
	ll in = exp(24, MOD-2, MOD);
	while(t--){
		ll n;
		cin >> n;
		ll n2 = exp(n, 2, MOD);
		ll n3 = n2*n%MOD;
		ll n4 = n3*n%MOD;
		ll n6 = n2*n4%MOD;
		ll ans = (n6+3*n4%MOD+12*n3%MOD+8*n2%MOD)%MOD;
		cout << ans*in%MOD << ed;
	}
}
