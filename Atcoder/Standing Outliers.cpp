//26 de Septiembre 2026 8:05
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
	ll n, d;
	cin >> n >> d;
	vl a, arr(n);
	ff(i, 0, n) cin >> arr[i];
	ff(i, 0, n){
		ll minn = 1e18;
		ff(j, 0, n){
			if(i == j) continue;
			minn = min(minn, abs(arr[i]-arr[j]));
		}
		if(minn >= d) a.pb(i);
	}
	cout << a.size() << ed;
	for(auto x : a){
		cout << x+1 << ' ';
	}
}
