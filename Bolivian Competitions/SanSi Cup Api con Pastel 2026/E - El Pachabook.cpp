//19 de Diciembre 2026 15:11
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
	ll x;
	cin >> x;
	ll c = 0, dig = 1, q = 9;
	while(x > 0){
		if(x >= dig*q){
			x -= dig*q;
			c += q;
			q *= 10;
			dig++;
		}
		else{
			c += x/dig;
			x = 0;
		}
		//cout << x << ' ' << c << ' ' << dig << ' ' << q << ed;
	}
	cout << c << ed;
}
/*
1 9
2 10-99 90
3 900
4 9000






*/
