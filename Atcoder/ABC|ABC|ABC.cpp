//21 de Noviembre 2026 8:54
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
	string s;
	ll q1 = 0;
	bool a = 0,b = 0,c = 0;
	cin >> s;
	ff(i, 0, n){
		if(s[i] == 'A')a = 1;
		if(s[i] == 'B')b = 1;
		if(s[i] == 'C')c = 1;
		if(a == b && b == c && c == 1){
			q1 = i;
			break;
		}
	}
	ll q3 = 0;
	a = 0;
	b = 0;
	c = 0;
	for(ll i = n-1; i >= 0; i--){
		if(s[i] == 'A')a = 1;
		if(s[i] == 'B')b = 1;
		if(s[i] == 'C')c = 1;
		if(a == b && b == c && c == 1){
			q3 = i;
			break;
		}
	}
	ll l = q1+1, cc = 0;
	vl q(3, 0);
	ff(r, q1+1, q3){
		q[s[r]-'A']++;
		while(q[0] > 0 && q[1] > 0 && q[2] > 0){
			cc += q3-r;
			q[s[l]-'A']--;
			l++;
		}
	}
	cout << cc;
}
