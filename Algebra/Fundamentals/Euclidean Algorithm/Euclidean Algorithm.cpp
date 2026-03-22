#include <iostream>
#include <numeric> // For std::gcd (C++17)

using namespace std;

/**
 * Recursive implementation of Euclidean Algorithm.
 * Time Complexity: O(log(min(a, b)))
 */
int gcd_recursive(int a, int b) {
    if (b == 0)
        return a;
    return gcd_recursive(b, a % b);
}

/**
 * Iterative implementation of Euclidean Algorithm.
 * Useful to avoid recursion depth issues (though rare for GCD).
 */
int gcd_iterative(int a, int b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

/**
 * LCM (Least Common Multiple)
 * Formula: lcm(a, b) = (a * b) / gcd(a, b)
 * Note: (a * b) might overflow, so it's safer to do (a / gcd(a, b)) * b
 */
long long lcm(int a, int b) {
    if (a == 0 || b == 0)
        return 0;
    return (1LL * a / gcd_recursive(a, b)) * b;
}

int main() {
    int a = 98, b = 56;
    
    cout << "Recursive GCD: " << gcd_recursive(a, b) << endl;
    cout << "Iterative GCD: " << gcd_iterative(a, b) << endl;
    
    // C++17 Built-in GCD
    cout << "std::gcd: " << std::gcd(a, b) << endl;
    
    cout << "LCM: " << lcm(a, b) << endl;
    
    return 0;
}
