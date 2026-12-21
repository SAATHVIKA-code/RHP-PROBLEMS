#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> x >> y;
        long long s = x + y;
        long long xp = 0;

        for (int bit = 29; bit >= 0; --bit) {
            if ((s >> bit) & 1LL) {
                long long val = 1LL << bit;
                if (xp + val <= x) {
                    xp += val;
                }
            }
        }

        cout << s << ' ' << (x - xp) << '\n';
    }
    return 0;
}
