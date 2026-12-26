//27 de Julio 2026 20:13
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
	ll n, k;
	cin >> n >> k;
	vl arr(n), lis;
	ff(i, 0, n){
		cin >> arr[i];
		lis.pb(arr[i]);
	}
	sort(all(lis));
	lis.erase(unique(all(lis)), lis.end());
	ff(i, 0, n) arr[i] = lower_bound(all(lis), arr[i]) - lis.begin();
	
	ll sz = lis.size();
	vl mp(sz, 0);
	ff(i, 0, k) mp[arr[i]]++;
	set<pll> st;
	ff(i, 0, k) st.insert({-mp[arr[i]], arr[i]});
	
	ll i = k-1;
	while(i < n){
		cout << lis[st.begin()->se] << ' ';
		i++;
		if(i >= n) break;
		st.erase({-mp[arr[i-k]], arr[i-k]});
		mp[arr[i-k]]--;
		if(mp[arr[i-k]] != 0) st.insert({-mp[arr[i-k]], arr[i-k]});
		
		st.erase({-mp[arr[i]], arr[i]});
		mp[arr[i]]++;
		if(mp[arr[i]] != 0) st.insert({-mp[arr[i]], arr[i]});
	}
}

