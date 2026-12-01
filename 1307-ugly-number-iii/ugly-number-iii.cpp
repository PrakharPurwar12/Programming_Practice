using namespace std;

class Solution {
public:
    long long safeLcm(long long x, long long y, long long cap) {
        long long g = std::gcd(x, y);
        long long q = x / g;
        if (y > 0 && q > cap / y) {
            return cap + 1;
        }
        return q * y;
    }

    long long countUgly(long long x, long long a, long long b, long long c, long long cap) {
        long long ab = safeLcm(a, b, cap);
        long long bc = safeLcm(b, c, cap);
        long long ac = safeLcm(a, c, cap);
        long long abc = safeLcm(ab, c, cap);

        long long res = (x / a) + (x / b) + (x / c);
        if (ab <= x) res -= x / ab;
        if (bc <= x) res -= x / bc;
        if (ac <= x) res -= x / ac;
        if (abc <= x) res += x / abc;
        return res;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long lo = 1;
        long long hi = 2000000000LL;
        long long cap = hi + 5;
        long long ans = hi;

        while (lo <= hi) {
            long long mid = lo + (hi - lo) / 2;
            if (countUgly(mid, a, b, c, cap) >= n) {
                ans = mid;
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }

        return static_cast<int>(ans);
    }
};