#include <iostream>
#include <limits>
#include <tuple>
#include <vector>
using namespace std;

typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        ll a, b, x, res = numeric_limits<ll>::max();
        cin >> a;
        cin >> b;
        cin >> x;

        vector<tuple<ll, int>> aDivs = {{a, 0}};
        vector<tuple<ll, int>> bDivs = {{b, 0}};
        ll divCurr = a;

        for (int i = 1; i <= 31; i++) {
            divCurr /= x;
            aDivs.push_back({divCurr, i});

            if (divCurr == 0) {
                break;
            }
        }

        divCurr = b;
        for (int i = 1; i <= 31; i++) {
            divCurr /= x;
            bDivs.push_back({divCurr, i});
            if (divCurr == 0) {
                break;
            }
        }

        for (int i = 0; i < aDivs.size(); i++) {
            for (int j = 0; j < bDivs.size(); j++) {
                auto [aDiv, aOps] = aDivs[i];
                auto [bDiv, bOps] = bDivs[j];

                ll cost = abs(aDiv - bDiv) + aOps + bOps;
                res = min(cost, res);
            }
        }

        cout << res << "\n";
    }

    return 0;
}
