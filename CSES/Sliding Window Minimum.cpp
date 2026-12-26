//27 de Julio 2026 17:54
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
	
	deque<pll> q;
	ll ans = 0;
	ff(i, 0, n){
		while(q.size() && q.back().fi > arr[i]) q.pop_back();
		q.pb({arr[i], i});
		while(q.size() && q.front().se <= i-k) q.pop_front();
		if(i >= k-1) ans ^= q.front().fi;
	}
	cout << ans;
}

