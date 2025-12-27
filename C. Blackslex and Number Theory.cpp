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
        vector<ll> a(n);
        for(ll i = 0; i < n; ++i) cin >> a[i];
        sort(all(a));
        cout << max(a[0],a[1]-a[0]) << endl;
    }

    return 0;
}