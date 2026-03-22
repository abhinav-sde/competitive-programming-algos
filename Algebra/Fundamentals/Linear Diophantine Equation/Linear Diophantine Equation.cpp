#include <iostream>
#include <cmath>
#include <numeric>

using namespace std;

/**
 * Extended Euclidean Algorithm
 * Finds x and y such that ax + by = gcd(a, b)
 * Returns gcd(a, b)
 */
int gcdExtended(int a, int b, int &x, int &y) {
    if (a == 0) {
        x = 0;
        y = 1;
        return b;
    }
    int x1, y1;
    int gcd = gcdExtended(b % a, a, x1, y1);

    x = y1 - (b / a) * x1;
    y = x1;

    return gcd;
}

/**
 * Finds a solution to ax + by = c.
 * Returns true if a solution exists, false otherwise.
 * Stores the solution in x0, y0 and the gcd in g.
 */
bool find_any_solution(int a, int b, int c, int &x0, int &y0, int &g) {
    g = gcdExtended(abs(a), abs(b), x0, y0);
    if (c % g) {
        return false;
    }

    x0 *= c / g;
    y0 *= c / g;
    if (a < 0) x0 = -x0;
    if (b < 0) y0 = -y0;
    return true;
}

/**
 * Example usage:
 * Find solution for 25x + 18y = 839
 */
int main() {
    int a = 25, b = 18, c = 839;
    int x, y, g;
    
    cout << "Equation: " << a << "x + " << b << "y = " << c << endl;
    
    if (find_any_solution(a, b, c, x, y, g)) {
        cout << "One solution: x = " << x << ", y = " << y << endl;
        cout << "General solution: x = " << x << " + " << b/g << "k, y = " << y << " - " << a/g << "k" << endl;
    } else {
        cout << "No solution" << endl;
    }
    return 0;
}
