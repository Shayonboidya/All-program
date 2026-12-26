
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<string> s(n);

        for (int i = 0; i < n; i++) {
            cin >> s[i];
        }

        bool ok = true;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {

                bool aContainsB = true;
                bool bContainsA = true;

                for (int c = 0; c < m; c++) {
                    if (s[i][c] == '#' && s[j][c] == '.') {
                        aContainsB = false;
                    }

                    if (s[j][c] == '#' && s[i][c] == '.') {
                        bContainsA = false;
                    }
                }

                if (!aContainsB && !bContainsA) {
                    ok = false;
                    break;
                }
            }

            if (!ok) break;
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }

    return 0;
}
