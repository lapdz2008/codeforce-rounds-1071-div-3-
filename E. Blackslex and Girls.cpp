#include <bits/stdc++.h>
using namespace std;

static const long long MOD = 1000000007;

void solve() {
    long long n, x, y;
    cin >> n >> x >> y;
    string s;
    cin >> s;
    vector<long long> p(n);
    long long sp = 0;
    for (int i = 0; i < n; i++) {
        cin >> p[i];
        sp += p[i];
    }
    long long t = x + y;
    if (t < sp) {
        cout << "NO\n";
        return;
    }
    long long n0 = 0;
    for (char c : s) if (c == '0') n0++;
    long long n1 = n - n0;
    if (n0 > 0 && n1 > 0) {
        long long amin = 0, bmin = 0;
        for (int i = 0; i < n; i++) {
            long long c = p[i] / 2 + 1;
            if (s[i] == '0') amin += c;
            else bmin += c;
        }
        long long maxa = t - bmin;
        if (x >= amin && x <= maxa) cout << "YES\n";
        else cout << "NO\n";
        return;
    }
    if (n1 == 0) {
        long long base = 0, k = 0;
        for (int i = 0; i < n; i++) {
            base += p[i] / 2 + 1;
            if ((p[i] & 1) == 0) k++;
        }
        long long e = t - sp;
        long long r = e - k;
        long long add = 0;
        if (r > 0) add = (r + 1) / 2;
        long long mina = base + add;

        if (x >= mina && x <= t) cout << "YES\n";
        else cout << "NO\n";
        return;
    }
    long long base = 0, k = 0;
    for (int i = 0; i < n; i++) {
        base += (p[i] - 1) / 2;
        if ((p[i] & 1) == 0) k++;
    }
    long long e = t - sp;
    long long m = min(k, e);
    if ((m & 1) != (e & 1)) m--;
    long long inc = (e + m) / 2;
    long long maxa = base + inc;
    if (x <= maxa) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--) solve();
    return 0;
}