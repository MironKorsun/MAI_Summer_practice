#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void vector_print(vector<vector<ll>>& vec, ll n, ll m) {
    for (ll i = 1; i <= n; ++i) {
        for (ll j = 1; j <= m; ++j) {
            cout << vec[i][j] << " ";
        }
        cout << "\n";
    }
}

int main() {
    ll n, m, elem;
    cin >> n >> m;
    vector<vector<ll>>vec(n+1, vector<ll>(m+1));
    
    ll size = n*m;

    for (ll i = 1; i <= n; ++i) {
        for (ll j = 1; j <= m; ++j) {
            cin >> elem;
            vec[i][j] = elem + max({vec[i-1][j], vec[i][j-1], vec[i-1][j-1]});
        }
        // cout << "\n";
    }

    // vector_print(vec, n, m);
    cout << vec[n][m] << '\n';

    return 0;
}
