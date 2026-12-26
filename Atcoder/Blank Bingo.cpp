//31 de Octubre 2026 8:10
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace std;
using namespace __gnu_pbds;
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
template<typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
const long double PI = acos(-1.0L);

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	vector<vl> arr(5, vl(5, 0));
	ff(i, 0, 5){
		ff(j, 0, 5){
			char c;
			cin >> c;
			if(c == 'o') arr[i][j] = 1;
		}
	}
	ll minn = 5LL;
	ff(i, 0, 5){
		ll x = 0;
		ff(j, 0, 5) x += arr[i][j];
		minn = min(minn, 5-x);
	}
	ff(j, 0, 5){
		ll x = 0;
		ff(i, 0, 5) x += arr[i][j];
		minn = min(minn, 5-x);
	}
	
	minn = min(minn, 5-(arr[0][0]+arr[1][1]+arr[2][2]+arr[3][3]+arr[4][4]));
	minn = min(minn, 5-(arr[0][4]+arr[1][3]+arr[2][2]+arr[3][1]+arr[4][0]));
	cout << minn;
}
