#include <bits/stdc++.h>
#define task "lapdz"
#define all(x) x.begin(),x.end()
#define fi first
#define se second
#define el endl
#define reset(x) memset(x, (int)0, sizeof(x))
#define FOR(i, a, b) for(int i = (a); i <= (b); i++)
#define FORD(i, a, b) for(int i = (a); i >= (b); i--)
#define pb push_back
using namespace std;
typedef long long ll;
typedef double db;

const ll maxn = 1e6+7;
const ll mod = 1e9+7;
const ll base = 311;
const ll inf = 9e18;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    if(fopen(task".inp","r")){
        freopen(task".inp","r",stdin);
        freopen(task".out","w",stdout);
    }
    ll test; cin >> test;
    while(test--){
        ll n; cin >> n;
        vector<vector<ll>> a(17);
        a[0].pb(0);
        FOR(i,1,16){
            ll l = 1;
            for(ll j = 0; j < i; ++j) l *= 2;
            for(ll it1:a[i-1])a[i].pb(it1*2+1);
            for(ll k = 0; k < l; k += 2) a[i].pb(k);
        }
        for(auto it : a[n]) cout << it << ' ';
        cout << el;
    }

    return 0;
}