//26 de Abril 2026 21:43
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define pb push_back
#define all(aaa) aaa.begin(), aaa.end()
#define rall(aaa) aaa.rbegin(), aaa.rend()
#define pll pair<ll, ll>
#define fi first
#define se second
#define vb vector<bool>
#define ed endl
#define vs vector<string>

int main(){
	ll n;
	cin >> n;
	ll l = 1, r = n;
	ff(i, 0, n){
		if(i % 2 == 0) cout << l, l++;
		else cout << r, r--;
		cout << ' ';
	}
}
