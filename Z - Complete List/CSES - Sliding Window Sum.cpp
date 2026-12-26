//27 de Julio 2026 18:00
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
	ll n, k, x, a, b, c;
	cin >> n >> k >> x >> a >> b >> c;
	vl arr(n);
	ff(i, 0, n){
		arr[i] = x;
		x *= a;
		if(x >= c) x %= c;
		x += b;
		if(x >= c) x %= c;
	}
	ll l = 0, r = k-1;
	ll s = 0, ans = 0;
	ff(i, 0, k) s += arr[i];
	while(r < n){
		ans ^= s;
		s -= arr[l];
		l++;
		r++;
		if(r >= n) break;
		s += arr[r];
	}
	cout << ans;
}

