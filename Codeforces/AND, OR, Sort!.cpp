//21 de Septiembre 2026 10:58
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
		ll n;
		string s;
		cin >> n >> s;
		if(s[0] == '1'){
			ll c = 0;
			ff(i, 0, n) if(s[i] == '0')c++;
			cout << c << ed;
			continue;
		}
		vl le(n, 0), ri(n, 0); //1s
		ff(i, 0, n){
			if(i != 0) le[i] = le[i-1];
			if(s[i] == '1') le[i]++;
		}
		for(ll i = n-1; i >= 0; i--){
			if(i != n-1) ri[i] = ri[i+1];
			if(s[i] == '0') ri[i]++;
		}
		ll minn = n;
		ff(i, -1, n){
			if(i == -1){
				minn = min(minn, ri[0]); //todo 1
			}
			else if(i == n-1){
				minn = min(minn, le[i]);  //todo 0
			}
			else{
				minn = min(minn, le[i]+ri[i+1]);
			}
		}
		cout << minn << ed;
	}
	
	
}
