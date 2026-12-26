//10 de Octubre 2026 12:07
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
		ll a, b;
		cin >> a >> b;
		if(a+1 < b){
			cout << -1 << ed;
			continue;
		}
		b = abs(b);
		if(b % 2 == 0 )cout << (a+1)/2*2;
		else cout << (a)/2*2+1;
		cout << ed;
	}
}
