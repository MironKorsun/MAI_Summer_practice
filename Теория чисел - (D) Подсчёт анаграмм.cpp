#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int constant = 1000000007;

ll power(ll base, ll exp) {
    ll res = 1;
    base %= constant;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % constant;
        base = (base * base) % constant;
        exp /= 2;
    }
    return res;
}

ll modInverse(ll n) {
    return power(n, constant - 2);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string s;
    if (!(cin >> s)) return 0;
    
    ll n = s.length();
    vector<int> vec(26, 0);
    for (char c : s) {
        vec[c - 'a']++;
    }
    
    vector<ll> fact(n + 1, 1);
    for (int i = 2; i <= n; i++) {
        fact[i] = (fact[i - 1] * i) % constant;
    }
    
    ll denominator = 1;
    for (auto x : vec) {
        if (x > 1) {
            denominator = (denominator * fact[x]) % constant;
        }
    }
    
    ll ans = (fact[n] * modInverse(denominator)) % constant;
    cout << ans << "\n";
    
    return 0;
}
