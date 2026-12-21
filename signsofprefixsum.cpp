#include <iostream>
#include <string>

using namespace std;

bool ok_sign(int p, char ch) {
    if (ch == '+') return p > 0;
    if (ch == '-') return p < 0;
    return p == 0;
}

bool can_build(const string& s, int K) {
    constexpr int B = 6; // prefix sums offset into [0, 2 * B]
    int mask = 1 << B;   // p_0 = 0

    for (char ch : s) {
        int next_mask = 0;
        for (int p = -B; p <= B; ++p) {
            if (!(mask & (1 << (p + B)))) continue;
            for (int a = -K; a <= K; ++a) {
                if (a == 0) continue;
                int np = p + a;
                if (np >= -B && np <= B && ok_sign(np, ch)) {
                    next_mask |= 1 << (np + B);
                }
            }
        }
        if (next_mask == 0) return false;
        mask = next_mask;
    }
    return true;
}

int solve_case(const string& s) {
    if (s[0] == '0' || s.find("00") != string::npos) {
        return -1;
    }
    if (can_build(s, 1)) return 1;
    if (can_build(s, 2)) return 2;
    return 3;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        cout << solve_case(s) << '\n';
    }
    return 0;
}
