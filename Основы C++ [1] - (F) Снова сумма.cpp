#include <bits/stdc++.h>
#include <cmath>

using namespace std;
#define all(x) x.begin(), x.end()
using ll = long long;

int main() {
    string s, s1, s2;
    ll constant = pow(10, 15);
    ll n1 = 0;
    ll n2 = 0;
    while (cin >> s) {
        s1 = s.substr(0, s.size() - 16);
        s2 = s.substr(s.size() - 15);
        n1 += stoll(s1);
        n2 += stoll(s2);
    }

    n1 += n2 / constant;
    n2 = n2 % constant;

    cout << n1 << ".";
    s2 = to_string(n2);
    for (int i = 0; i < 15 - s2.size(); ++i)
        cout << '0';
    cout << s2 << "\n";

    return 0;
}
