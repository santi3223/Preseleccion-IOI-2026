//6 de Diciembre 2026 14:06
#include <bits/stdc++.h>
using namespace std;
void solve(){
    string s;
    cin>>s;
    long long a=0;
    for(auto i:s){
        a*=10;
        a+=i-'0';
        a%=6;
    }
    if(a) cout<<"NO\n";
    else cout<<"YES\n";
}
signed main(){
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}
