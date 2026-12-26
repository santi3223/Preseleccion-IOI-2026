//19 de Diciembre 2026 15:19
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


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll t;
	cin >> t;
	while(t--){
		ll n;
		cin >> n;
		ll f = 0, l = 0;
		bool x = true;
		ff(i, 0, n){
			ll a;
			cin >> a;
			if(14 <= a && a <= 42) f++;
			else if(180 <= a && a <= 270)l++;
			else{x = false;}
		}
		if(!x){
			cout << "NO" << ed;
			continue;
		}
		bool ok = (f >= 3 && l >= 1);
		ll q = min(f/3, l);
		f -= 3*q;
		l -= q;
		//cout << f << ' ' << l << ed;
		if(f <= 3 && l <= 1) cout << "SI";
		else cout << "NO";
		cout << ed;
	}
}
