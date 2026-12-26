//27 de Septiembre 2026 11:51
#include <bits/stdc++.h>
using namespace std;
#define ll int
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

#pragma GCC optimize("Ofast,no-stack-protector,unroll-loops,fast-math")
#pragma GCC target("sse,sse2,sse3,ssse3,sse4.1,sse4.2,avx,avx2,popcnt,tune=native")

const ll MAXN = 1e5+5;
ll n, m, o, l, r, x, a[MAXN];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	ff(i, 0, n){
		cin >> a[i];
	}
	while(m--){
		cin >> o >> l >> r >> x;
		if(o == 1){
			ff(i, l-1, r) if(a[i] > x) a[i] -= x;
		}
		else{
			ll c = 0;
			ff(i, l-1, r) if(a[i] == x) c++;
			cout << c << ed;
		}
	}
}
