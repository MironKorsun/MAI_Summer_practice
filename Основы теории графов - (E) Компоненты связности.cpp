#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void dfs(ll v, const vector<vector<ll>>& adj, vector<bool>& visited) {
    visited[v] = true;
    for (ll to : adj[v]) {
        if (!visited[to]) {
            dfs(to, adj, visited);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, m;
    cin >> n >> m;

    vector<vector<ll>> adj(n + 1);
    for (ll i = 0; i < m; ++i) {
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(n + 1, false);
    ll components_count = 0;

    for (ll i = 1; i <= n; ++i) {
        if (!visited[i]) {
            components_count++;
            dfs(i, adj, visited);
        }
    }

    cout << components_count << "\n";

    return 0;
}
