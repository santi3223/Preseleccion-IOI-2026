//19 de Diciembre 2026 14:30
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
	ll t;
	cin >> t;
	ll c = 0;
	while(t--){
		string s;
		cin >> s;
		ll sz = s.size();
		if(sz == 1) continue;
		ll l = s[0]-'0', r = 0, pw = 1;
		ff(i, 1, sz){
			pw *= 10;
			r *= 10;
			r += s[i]-'0';
		}
		pw /= 10;
		ff(i, 0, sz){
			if(i != 0){
				l *= 10;
				l += s[i]-'0';
				if(s[i] != '0'){
					r -= pw*(s[i]-'0');
				}
				pw/= 10;
			}
			if(r < 0) break;
			if(__gcd(l, r) == 1){
				c++;
				break;
			}
		}
	}
	cout << c;
}

