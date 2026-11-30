#include <stdbool.h>

static bool isPalindrome(int x) {
    if (x < 0) return false;
    int original = x;
    int reversed = 0;
    while (x > 0) {
        reversed = reversed * 10 + (x % 10);
        x /= 10;
    }
    return original == reversed;
}

static bool isPrime(int x) {
    if (x < 2) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;
    for (long long d = 3; d * d <= x; d += 2) {
        if (x % d == 0) return false;
    }
    return true;
}

int primePalindrome(int n) {
    int x = (n < 2) ? 2 : n;
    while (true) {
        if (x >= 1000 && x < 10000) {
            x = 10000;
        } else if (x >= 100000 && x < 1000000) {
            x = 1000000;
        } else if (x >= 10000000 && x < 100000000) {
            x = 100000000;
        }

        if (isPalindrome(x) && isPrime(x)) {
            return x;
        }
        x++;
    }
}
