//21 de Septiembre 2026 10:42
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
		ll a, b, c;
		cin >> a >> b >> c;
		cout << max(b-a, abs((c+a)-b)) << ed;
	}
	
	
}
