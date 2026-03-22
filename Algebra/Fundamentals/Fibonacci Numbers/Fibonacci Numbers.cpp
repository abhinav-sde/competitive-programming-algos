#include <iostream>
#include <vector>

using namespace std;

/**
 * Computes nth Fibonacci number using Fast Doubling Method.
 * 
 * Formulas:
 * F(2n) = F(n) * (2*F(n+1) - F(n))
 * F(2n+1) = F(n+1)^2 + F(n)^2
 * 
 * Time Complexity: O(log n)
 * Space Complexity: O(log n) for recursion stack
 */

pair<long long, long long> fib_fast_doubling(int n) {
    if (n == 0)
        return {0, 1};
    
    auto p = fib_fast_doubling(n >> 1);
    long long c = p.first * (2 * p.second - p.first);
    long long d = p.first * p.first + p.second * p.second;
    
    if (n & 1)
        return {d, c + d};
    else
        return {c, d};
}

/**
 * Computes nth Fibonacci number using Matrix Exponentiation.
 * Time Complexity: O(log n)
 */
void multiply(long long F[2][2], long long M[2][2]) {
    long long x = F[0][0] * M[0][0] + F[0][1] * M[1][0];
    long long y = F[0][0] * M[0][1] + F[0][1] * M[1][1];
    long long z = F[1][0] * M[0][0] + F[1][1] * M[1][0];
    long long w = F[1][0] * M[0][1] + F[1][1] * M[1][1];

    F[0][0] = x;
    F[0][1] = y;
    F[1][0] = z;
    F[1][1] = w;
}

void power(long long F[2][2], int n) {
    if (n == 0 || n == 1)
        return;
    long long M[2][2] = {{1, 1}, {1, 0}};

    power(F, n / 2);
    multiply(F, F);

    if (n % 2 != 0)
        multiply(F, M);
}

long long fib_matrix(int n) {
    long long F[2][2] = {{1, 1}, {1, 0}};
    if (n == 0)
        return 0;
    power(F, n - 1);
    return F[0][0];
}

int main() {
    int n = 9;
    
    cout << "Fibonacci(" << n << ") using Matrix Exponentiation: " << fib_matrix(n) << endl;
    
    auto res = fib_fast_doubling(n);
    cout << "Fibonacci(" << n << ") using Fast Doubling: " << res.first << endl;
    
    return 0;
}
