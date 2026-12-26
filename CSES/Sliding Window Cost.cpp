//28 de Julio 2026 21:32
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

multiset<ll> L, R;
ll sl = 0, sr = 0;

void balance(){
	while(L.size() > R.size()+1){
		auto it = prev(L.end());
		sl -= *it;
		sr += *it;
		R.insert(*it);
		L.erase(it);
	}
	while(L.size() < R.size()){
		auto it = R.begin();
		sl += *it;
		sr -= *it;
		L.insert(*it);
		R.erase(it);
	}
}

int main(){
	ll n, k;
	cin >> n >> k;
	vl arr(n);
	ff(i, 0, n){
		cin >> arr[i];
	}
	ff(i, 0, k){
		sr += arr[i];
		R.insert(arr[i]);
	}
	ll i = k-1, mid = 0;
	
	while(i < n){
		balance();	
		mid = *prev(L.end());
		ll szl = L.size(), szr = R.size();
		cout << (mid*szl-sl)+(sr-mid*szr) << ' ';
		i++;
		if(i >= n) break;
		
		if(arr[i-k] <= mid) L.erase(L.find(arr[i-k])), sl -= arr[i-k];
		else R.erase(R.find(arr[i-k])), sr -= arr[i-k];
		
		balance();
		if(L.size() == 0) mid = 0;
		else mid = *prev(L.end());
		
		if(arr[i] <= mid) L.insert(arr[i]), sl += arr[i];
		else R.insert(arr[i]), sr += arr[i];
		
		
	}
}

