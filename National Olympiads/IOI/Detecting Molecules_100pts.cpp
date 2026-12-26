//5 de Agosto 2026 15:10
#include "molecules.h"
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define pll pair<ll, ll>
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define fi first
#define se second
#define ed "\n"
#define all(aaa) aaa.begin(), aaa.end()
#define pb push_back


std::vector<int> find_subset(int l, int r, std::vector<int> w){
	vector<pll> arr;
	ll n = w.size();
	ff(i, 0, n) arr.pb({w[i], i});
	sort(all(arr));
	ll i = 0, s = 0;
	ff(j, 0, n){
		s += arr[j].fi;
		while(s > r) s -= arr[i++].fi;
		if(l <= s && s <= r){
			vector<int> ans;
			ff(id, i, j+1){
				ans.pb(arr[id].se);
			}
			return ans;
		}
	}
	
	
    return {};
}
