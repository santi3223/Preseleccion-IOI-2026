//27 de Septiembre 2026 12:23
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
	ll q;
	cin >> q;
	set<ll> st;
	st.insert(0);
	map<ll, ll> mp;
	while(q--){
		char c;
		ll x;
		cin >> c >> x;
		if(c == '+'){
			st.insert(x);
		}
		else{
			if(!mp.count(x)) mp[x] = 0;
			//while(st.find(mp[x]) != st.end()){
			while(st.count(mp[x])){
				mp[x] += x;
			}
			cout << mp[x] << ed;
			
		}
	}
}
