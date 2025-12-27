#include <bits/stdc++.h>
#define task "lapdz"
#define all(x) x.begin(),x.end()
#define fi first
#define se second
#define el endl
#define reset(x) memset(x, (int)0, sizeof(x))
#define FOR(i, a, b) for(int i = (a); i < (b); i++)
#define FORD(i, a, b) for(int i = (a); i > (b); i--)
#define pb push_back
using namespace std;
typedef long long ll;
typedef double db;

const ll maxn = 1e6+7;
const ll mod = 1e9+7;
const ll base = 311;
const ll inf = 9e18;

char solve1(ll d){
    if(d % 3 == 0) return 'r';
    if(d % 3 == 1) return 'g';
    return 'b';
}

char solve2(ll c){
    if(c == 'r') return 'b';
    if(c == 'g') return 'r';
    return 'g';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    if(fopen(task".inp","r")){
        freopen(task".inp","r",stdin);
        freopen(task".out","w",stdout);
    }
    string s;
    cin >> s;
    if(s == "first"){
        ll T; cin >> T;
        while(T--){
            ll n, m; cin >> n >> m;
            vector<vector<ll>> g(n+1);
            while(m--){
                ll a,b; cin >> a >> b;
                g[a].push_back(b);
                g[b].push_back(a);
            }
            vector<ll> d(n+1, -1);
            queue<ll> q;
            d[1] = 0;
            q.push(1);
            while(!q.empty()){
                ll v = q.front(); q.pop();
                for(ll u : g[v]){
                    if(d[u] == -1){
                        d[u] = d[v] + 1;
                        q.push(u);
                    }
                }
            }
            for(ll i = 1; i <= n; i++) cout << solve1(d[i]);
            cout << '\n';
        }
        return 0;
    }
    if(s == "second"){
        ll T;
        cin >> T;
        while(T--){
            ll q; cin >> q;
            while(q--){
                ll d; cin >> d;
                string s; cin >> s;
                bool r=0, g=0, b=0;
                for(char c : s){
                    if(c=='r') r=1;
                    else if(c=='g') g=1;
                    else b=1;
                }
                if(r + g + b <= 1){
                    cout << 1 << el;
                    continue;
                }
                char cur = !r ? 'r' : (!g ? 'g' : 'b');
                FOR(i,0,d){
                    if(s[i] == solve2(cur)){
                        cout << i+1 << '\n';
                        break;
                    }
                }
            }
        }
    }
    return 0;
}