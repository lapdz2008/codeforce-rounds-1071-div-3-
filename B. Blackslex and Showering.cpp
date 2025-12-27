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
        ll a[n];
        for(ll i = 0; i < n; i++) cin >> a[i];
        ll sum = 0;
        for(ll i = 0; i < n - 1; i++) sum += llabs(a[i] - a[i + 1]);
        ll ans = sum;
        ans = min(ans, sum - llabs(a[0] - a[1]));
        ans = min(ans, sum - llabs(a[n - 2] - a[n - 1]));
        for(int i = 1; i < n - 1; i++){
            ll tmp = sum - llabs(a[i - 1] - a[i]) - llabs(a[i] - a[i + 1]) + llabs(a[i - 1] - a[i + 1]);
            ans = min(ans, tmp);
        }

        cout << ans << endl;
    }

    return 0;
}