//6 de Diciembre 2026 16:36
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vl vector<ll>
#define ff(aa, bb, cc) for(ll aa = bb; aa < cc; aa++)
#define ed "\n"
#define all(aaa) aaa.begin(), aaa.end()
#define pll pair<ll, ll>
#define fi first
#define se second
#define vb vector<bool>
#define pb push_back


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll t;
	cin >> t;
	while(t--){
		ll n;
		cin >> n;
		vl a(n);
		ff(i, 0, n) cin >> a[i];		
		vb lst(n+5, 0), st(n+5, 0);
		ll c=1;
		ll mx=1;
        int eb=-1;
		for(ll i = n-1; i > 0; i--){
            if(eb==-1) eb=a[i];
			if(st[eb+1] == 1)
				st[a[i]] = 1;
			if(lst[a[i]-1])
				lst[eb] = 1;
            if(lst[eb] && st[a[i]]) --c;
            if(st[a[i]] || lst[eb]){
				lst[eb] = 1;
                st[a[i]] = 1;
                eb=-1;
            }
            else if(a[i-1]+1 != a[i]){
                st[a[i]] = 1;
                c++;
				lst[eb] = 1;
                eb=-1;
			}
            mx=max(mx, c);
		}
		cout << mx << ed;
	}
}
 
