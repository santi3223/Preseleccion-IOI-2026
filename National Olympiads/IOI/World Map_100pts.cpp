//21 de Julio 2026 10:33
#include "worldmap.h"
#include <bits/stdc++.h>
using namespace std;
#define ll int
#define vl vector<ll>
#define pll pair<ll, ll>
#define ed "\n"
#define vb vector<bool>
#define all(aaa) aaa.begin(), aaa.end()
#define rall(aaa) aaa.rbegin(), aaa.rend()
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define pb push_back
#define fi first
#define se second

vector<vl> conexiones;
vb vis;
vl NA, NB;
vl euler;
vector<vb> check;

void dfs(ll cur, ll p){
	euler.pb(cur);
	vis[cur] = 1;
	
	for(auto x : conexiones[cur]){
		if(x == p) continue;
		if(vis[x]){
			if(!check[cur][x]){
				NA.pb(cur);
				NB.pb(x);
			}
		}
		else{
			dfs(x, cur);
			euler.pb(cur);
		}
		check[cur][x] = check[x][cur] = 1;
	}
}

vector<vl> ans;
void build(ll i, ll j, ll x){
	ll sz = ans.size();
	while(i < sz && j >= 0){
		//cout << i << ' ' << j << "   ";
		ans[i][j] = x;
		i++;
		j--;
	}
	//cout << ed;
}

vector<vector<int>> create_map(int n, int m, vector<int> A, vector<int> B) {
	
	conexiones = vector<vl>(n);
	vis = vb(n, 0);
	NA.clear();
	NB.clear();
	euler.clear();
	check = vector<vb>(n+5, vb(n+5, 0));
	ff(i, 0, m){
		conexiones[--A[i]].pb(--B[i]);
		conexiones[B[i]].pb(A[i]);
	}
	dfs(0, -1);
	//for(auto x : euler) cout << x+1 << ' ';
	//cout << ed << ed;
	ll sz = 2*n-1;
	vl rank(n, -1), point(n);
	ff(i, 0, sz){
		ll p = min(i, sz-1-i);
		if(p > rank[euler[i]]){
			rank[euler[i]] = p;
			point[euler[i]] = i;
		}
	}
	vector<vl> extra(n);
	//cout << ed << ed << "NA " << ed;
	ff(i, 0, NA.size()){
		if(rank[NA[i]] < rank[NB[i]]) swap(NA[i], NB[i]);
		//cout << NA[i]+1 << ' ' << NB[i]+1 << ed;
		extra[NA[i]].pb(NB[i]);
	}
	
	ans = vector<vl>(2*n, vl(2*n, 0));
	ll posi = 0, posj = 0;
	ff(i, 0, sz){
		build(posi, posj, euler[i]);
		if(posj+1 < 2*n) posj++;
		else posi++;
		if(point[euler[i]] == i){
			build(posi, posj, euler[i]);
			ll ci = posi, cj = posj;
			for(auto x : extra[euler[i]]){
				ans[ci][cj] = x;
				ci++;
				cj--;
			}
			
			if(posj+1 < 2*n) posj++;
			else posi++;
			
			build(posi, posj, euler[i]);
			if(posj+1 < 2*n) posj++;
			else posi++;
		}
	}
	
	ff(i, 0, 2*n) ff(j, 0, 2*n) ans[i][j]++;
	
	return ans;
}
