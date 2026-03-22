#include <iostream>

using namespace std;

/**
 * Computes (a^b) % m using Binary Exponentiation.
 * 
 * Algorithm:
 * Iterate through bits of b. If the current bit is 1, multiply the result by a.
 * Square a in every step.
 * 
 * Time Complexity: O(log b)
 * Space Complexity: O(1)
 */
long long binpow(long long a, long long b, long long m) {
    a %= m;
    long long res = 1;
    while (b > 0) {
        // If the current bit of b is set, multiply res by a
        if (b & 1)
            res = res * a % m;
        
        // Square a for the next bit
        a = a * a % m;
        
        // Move to the next bit
        b >>= 1;
    }
    return res;
}

/**
 * Computes modular inverse of n modulo m using Fermat's Little Theorem.
 * Assumption: m is prime.
 */
long long modInverse(long long n, long long m) {
    return binpow(n, m - 2, m);
}

int main() {
    long long a = 2, b = 10, m = 1e9 + 7;
    cout << a << "^" << b << " % " << m << " = " << binpow(a, b, m) << endl;
    
    // Example: Modular Inverse
    // (a / b) % m = (a * modInverse(b, m)) % m
    long long x = 10, y = 2;
    cout << x << " / " << y << " % " << m << " = " << (x * modInverse(y, m)) % m << endl;
    
    return 0;
}
