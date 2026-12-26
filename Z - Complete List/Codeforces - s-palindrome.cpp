//19 de Diciembre 2026 17:57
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
	string a;
	map<char, char> mp;
	mp['A'] = 'A';
	mp['M'] = 'M';
	mp['x'] = 'x';
	mp['X'] = 'X';
	mp['o'] = 'o';
	mp['O'] = 'O';
	mp['I'] = 'I';
	mp['b'] = 'd';
	mp['d'] = 'b';
	mp['w'] = 'w';
	mp['W'] = 'W';
	mp['p'] = 'q';
	mp['q'] = 'p';
	mp['v'] = 'v';
	mp['V'] = 'V';
	mp['H'] = 'H';
	mp['T'] = 'T';
	mp['U'] = 'U';
	mp['Y'] = 'Y';
	map<char, bool> ok;
	ok['A'] = 1;
	ok['M'] = 1;
	ok['x'] = 1;
	ok['X'] = 1;
	ok['o'] = 1;
	ok['O'] = 1;
	ok['I'] = 1;
	ok['b'] = 1;
	ok['d'] = 1;
	ok['w'] = 1;
	ok['W'] = 1;
	ok['p'] = 1;
	ok['q'] = 1;
	ok['v'] = 1;
	ok['V'] = 1;
	ok['H'] = 1;
	ok['T'] = 1;
	ok['U'] = 1;
	ok['Y'] = 1;
	cin >> a;
	ll n = a.size();
	ff(i, 0, (n+1)/2){
		if(!ok[a[i]] || mp[a[i]] != a[n-i-1]){
			cout << "NIE";
			return 0;
		}
	}
	cout << "TAK";
}
