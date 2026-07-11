#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll n, elem;
    cin >> n;

    multiset<ll> st;
    multiset<ll>::iterator mid;

    for (ll i = 1; i <= n; ++i) {
        cin >> elem;
        st.insert(elem);
        if (i == 1) {
            mid = st.begin();
        } else {
            if (elem < *mid) {
                if (i % 2 == 0) {
                    mid = prev(mid);
                }
            } else {
                if (i % 2 != 0) {
                    mid = next(mid);
                }
            }
        }
        cout << *mid << "\n";
    }

    return 0;
}
