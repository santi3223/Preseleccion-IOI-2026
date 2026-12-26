//28 de Julio 2026 13:26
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
	vl arr(n);
	ff(i, 0, n){
		cin >> arr[i];
		arr[i] = min(arr[i], k);
	}
	vl mp(k+1, 0);
	ff(i, 0, k) mp[arr[i]]++;
	set<ll> st;
	ff(i, 0, k+1) if(mp[i] == 0) st.insert(i);
	
	ll i = k-1;
	while(i < n){
		cout << *st.begin() << ' ';
		i++;
		if(i >= n) break;
		
		mp[arr[i-k]]--;
		if(mp[arr[i-k]] == 0) st.insert(arr[i-k]);
		mp[arr[i]]++;
		if(mp[arr[i]] == 1) st.erase(arr[i]);
		
	}
}

