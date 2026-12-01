class Solution {
public:
    long long gcd(long long x, long long y) {
        if(y == 0) return x;
        return gcd(y, x % y);
    }

    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        long long lo = 1, hi = 2000000000LL;

        while(lo < hi) {
            long long mid = lo + (hi - lo) / 2;

            long long cnt = mid/a + mid/b + mid/c
                          - mid/ab - mid/bc - mid/ac
                          + mid/abc;

            if(cnt >= n)
                hi = mid;
            else
                lo = mid + 1;
        }

        return lo;
    }
};