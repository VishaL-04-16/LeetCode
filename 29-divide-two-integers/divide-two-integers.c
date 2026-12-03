#include <limits.h>

int divide(int dividend, int divisor) {
    // Only case where the result overflows 32-bit signed int
    if (dividend == INT_MIN && divisor == -1) {
        return INT_MAX;
    }

    int negative = (dividend < 0) ^ (divisor < 0);

    long long a = dividend;
    long long b = divisor;
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    long long ans = 0;

    while (a >= b) {
        long long temp = b;
        long long multiple = 1;

        while (a >= (temp << 1)) {
            temp <<= 1;
            multiple <<= 1;
        }

        a -= temp;
        ans += multiple;
    }

    return negative ? (int)(-ans) : (int)ans;
}