#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll INF = 2e18;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, m;
    if (cin >> n >> m) {
        vector<vector<pair<ll, ll>>> adj(n + 1);
        for (ll i = 0; i < m; ++i) {
            ll u, v, w;
            cin >> u >> v >> w;
            adj[u].push_back({v, w});
        }

        vector<ll> dist(n + 1, INF);
        vector<ll> p(n + 1, -1);
        priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;

        dist[1] = 0;
        pq.push({0, 1});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dist[u]) continue;

            for (auto& edge : adj[u]) {
                ll v = edge.first;
                ll w = edge.second;

                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    p[v] = u;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[n] == INF) {
            cout << "-1\n";
        } else {
            vector<ll> path;
            for (ll v = n; v != -1; v = p[v]) {
                path.push_back(v);
            }
            reverse(path.begin(), path.end());

            for (size_t i = 0; i < path.size(); ++i) {
                cout << path[i] << (i + 1 == path.size() ? "" : " ");
            }
            cout << "\n";
        }
    }

    return 0;
}
