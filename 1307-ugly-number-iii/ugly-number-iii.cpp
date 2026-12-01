
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = 1LL * a * b / gcd(a, b);
        long long bc = 1LL * b * c / gcd(b, c);
        long long ac = 1LL * a * c / gcd(a, c);
        long long abc = 1LL * ab * c / gcd(ab, c);

        long long low = min({a, b, c});
        long long high = 1LL * max({a, b, c}) * n;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            long long cnt = mid/a + mid/b + mid/c
                          - mid/ab - mid/bc - mid/ac
                          + mid/abc;

            if (cnt >= n)
                high = mid - 1;
            else
                low = mid + 1;
        }

        return low;
    }
};
