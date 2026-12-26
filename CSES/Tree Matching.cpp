//13 de Abril 2026 11:35
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define pb push_back
#define all(aaa) aaa.begin(), aaa.end()
#define rall(aaa) aaa.rbegin(), aaa.rend()
#define pll pair<ll, ll>
#define fi first
#define se second
#define vb vector<bool>
#define ed "\n"
#define vs vector<string>

vector<vl> conexiones;
vector<vl> dp;

void dfs(ll cur, ll par){
	ll ss = 0;
	bool ok = false;
	for(auto &x : conexiones[cur]){
		if(x == par) continue;
		dfs(x, cur);
		ss += max(dp[x][0], dp[x][1]);
		if(dp[x][0] >= dp[x][1]) ok = true;
	}
	dp[cur][0] = ss;
	if(ok) dp[cur][1] = ss+1;
	else dp[cur][1] = ss; 

}

int main(){
	ll n;
	cin >> n;
	conexiones = vector<vl>(n);
	dp = vector<vl>(n+5, vl(2, 0));
	ff(i, 0, n-1){
		ll a, b;
		cin >> a >> b;
		a--;
		b--;
		conexiones[a].pb(b);
		conexiones[b].pb(a);
	}
	dfs(0, -1);
	cout << max(dp[0][0], dp[0][1]);
}
