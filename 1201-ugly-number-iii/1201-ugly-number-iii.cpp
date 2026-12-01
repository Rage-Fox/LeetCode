class Solution {
public:
    using ll = long long;
    ll count(ll x, ll a, ll b, ll c) {
        return 1ll * x / a + x / b + x / c - x / lcm(a, b) - x / lcm(b, c) -
               x / lcm(a, c) + 1ll * x / lcm(a, lcm(b, c));
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll l = 1, h = 2 * int(1e9);
        while (l < h) {
            ll m = (h - l) / 2 + l;
            ll t = count(m, a, b, c);
            if (t >= n) {
                h = m;
            } else {
                l = m + 1;
            }
        }
        return h;
    }
};