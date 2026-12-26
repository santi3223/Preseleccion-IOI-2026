//26 de Septiembre 2026 9:16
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
	ll n, q;
	cin >> n >> q;
	vl color(n, 0);
	ll global = 0;
	ll last2 = -2;
	vb tile(n, 0);
	vl lastrem(n, -1);
	ll t = 0;
	while(q--){
		ll a;
		cin >> a;
		if(a == 1){
			ll b;
			cin >> b;
			b--;
			if(tile[b]){
				tile[b] = 0;
				lastrem[b] = t;
			}
			else{
				if(lastrem[b] < last2) color[b] = global;
				tile[b] = 1;
				
			}
		}
		else{
			char c;
			cin >> c;
			ll b = c-'a';
			last2 = t;
			global = b;
		}
		t++;
	}
	ff(i, 0, n){
		if(!tile[i] && lastrem[i] < last2) color[i] = global;
		cout << (char)(color[i]+'a');
	}
}
