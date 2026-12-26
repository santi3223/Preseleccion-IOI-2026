//24 de Julio 2026 14:32
#include "festival.h"
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define vi vector<int>
#define vb vector<bool>
#define pll pair<ll, ll>
#define pii pair<int, int>
#define ed "\n"
#define all(aaa) aaa.begin(), aaa.end()
#define rall(aaa) aaa.rbegin(), aaa.rend()
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define pb push_back
#define fi first
#define se second
const ll MOD = 1e9+7;

std::vector<int> max_coupons(int aaa, vector<int> ppp, vector<int> ttt){
	vl T, P;
	ll A = aaa;
	ll n = ppp.size();
	ff(i, 0, n){
		T.pb(ttt[i]);
		P.pb(ppp[i]);
	}
	vector<pii> uno;
	ff(i, 0, n){
		if(T[i] == 1) uno.pb({P[i], i});
	}
	sort(all(uno));
	ll sz1 = uno.size();
	
	vi arr, ans;
	ff(i, 0, n){
		if(T[i] != 1) arr.pb(i);
	}
	ll inf = 1e15;
	sort(all(arr), [&](const int i, const int j){
		ll aa = min(inf, (-P[i]*1LL*T[i]-P[j])*1LL*T[j]);
		ll bb = min(inf, (-P[j]*1LL*T[j]-P[i])*1LL*T[i]);
		return aa > bb;
	});
	ll sz = arr.size();
	
	ll c = A;//
	bool ok = true;//
	vi p1, nw;//
	ff(i, 0, sz){//
		if(ok){
			if(c < P[arr[i]] || (c-P[arr[i]])*T[arr[i]] < c){
				ok = false;
			}
			else{
				p1.pb(arr[i]);
				c = (c-P[arr[i]])*T[arr[i]];
				if(c > inf) c = inf;
			}
		}
		if(!ok){
			nw.pb(arr[i]);
		}
	}
	arr = nw;//
	sz = arr.size();//
	vl psum(sz1, 0);
	ff(i, 0, sz1){
		ll pre = (i != 0 ? psum[i-1] : 0);
		psum[i] = uno[i].fi+pre;
	}
	ll LOG = 85;
	vector<vl> dp(sz+5, vl(LOG+5, -inf));
	vector<vl> par(sz+5, vl(LOG+5, -1));
	
	dp[0][0] = c;//
	par[0][0] = 1;
	ff(i, 1, sz+1){
		ff(j, 0, min(i+1, LOG)){
			dp[i][j] = dp[i-1][j];
			par[i][j] = 0;
			if(j-1 >= 0 && dp[i-1][j-1] >= P[arr[i-1]]){
				ll v = (dp[i-1][j-1]-P[arr[i-1]])*T[arr[i-1]];
				if(v > inf) c = inf;
				if(v > dp[i][j]){
					dp[i][j] = v;
					par[i][j] = 1;
				}
			}
		}
	}
	ll id = 0, jd = 0;
	ll maxx = 0, ub = 0;
	ff(i, 0, sz+1){
		ff(j, 0, LOG){
			if(dp[i][j] == -inf) continue;
			ll ex = upper_bound(all(psum), dp[i][j])-psum.begin();
			if(maxx < ex+j){
				id = i;
				jd = j;
				maxx = ex+j;
				ub = ex;
			}
		}
	}
	while(id > 0){
		if(par[id][jd] == 0) id--;
		else{
			ans.pb(arr[id-1]);
			id--;
			jd--;
		}
	}
	reverse(all(ans));
	ff(i, 0, ub) ans.pb(uno[i].se);
	for(auto x : ans) p1.pb(x);
	return p1;
}
