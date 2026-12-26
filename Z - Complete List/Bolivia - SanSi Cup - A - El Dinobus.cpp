//19 de Diciembre 2026 13:47
#include <bits/stdc++.h>
using namespace std;
#define ll long double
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
	ll n;
	cin >> n;
	ll maxx = 0, cur = 0;
	ff(i, 0, n){
		ll a, b;
		cin >> a >> b;
		cur -= a;
		cur += b;
		maxx = max(maxx, cur);
	}
	cout << maxx;
}
 
