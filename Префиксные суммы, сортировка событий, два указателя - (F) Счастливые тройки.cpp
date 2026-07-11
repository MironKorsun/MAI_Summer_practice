#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, k;
    if (cin >> n >> k) {
        vector<ll> a(n);
        for (ll i = 0; i < n; ++i) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        ll ans = 0;
        ll left = 0;

        for (ll right = 0; right < n; ++right) {
            while (a[right] - a[left] > k) {
                left++;
            }
            ll count = right - left;
            if (count >= 2) {
                ans += (count * (count - 1)) / 2;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
