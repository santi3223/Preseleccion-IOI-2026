//31 de Octubre 2026 9:04
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace std;
using namespace __gnu_pbds;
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
template<typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
const long double PI = acos(-1.0L);

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll n;
	cin >> n;
	vl a(n);
	ff(i, 0, n){
		cin >> a[i];
	}
	ff(k, 0, n){
		ll dist = (a[n-1]-a[k])/2;
		ll minn = dist+(a[k]-a[0])/2;
		dist = (a[k]-a[0])/2;
		minn = min(minn, dist+(a[n-1]-a[k])/2);
		
		if(k-1 > 0){
			dist = (a[k]-a[k-1])/2;
			minn = min(minn, dist+max( (a[k-1]-a[0])/2, (a[n-1]-a[k])/2 ));
		}
		if(k+1 < n){
			dist = (a[k+1]-a[k])/2;
			minn = min(minn, dist+max( (a[k]-a[0])/2, (a[n-1]-a[k+1])/2 ));
		}
		cout << minn << ed;
	}
}
