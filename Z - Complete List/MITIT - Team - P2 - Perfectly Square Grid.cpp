//6 de Diciembre 2026 14:24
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


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll t;
	cin >> t;
	while(t--){
		ll n;
		cin >> n;
		vl a(n);
		ff(i, 0, n){
			cin >> a[i];
		}
		bool ok = 1;
		ff(i, 0, n-1){
			ll q = a[i]+a[i+1];
			ll s = sqrt(q);
			if(s*s != q){
				ok = 0;
				break;
			}
		}
		if(!ok){
			cout << -1 << ed;
			continue;
		}
		vl b(n);
		ff(i, 0, n){
			if(i == 0) b[i] = a[i+1];
			else b[i] = a[i-1];
		}
		ff(i, 0, n){
			if(i % 2 == 0){
				ff(j, 0, n){
					cout << a[j] << ' ';
				}
			}
			else{
				ff(j, 0, n){
					cout << b[j] << ' ';
				}
			}
			cout << ed;
		}
	}
}
 
