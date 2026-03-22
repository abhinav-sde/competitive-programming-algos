#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

vector<char> segmentedSieve(long long L, long long R) {
    // generate all primes up to sqrt(R)
    long long lim = sqrt(R);
    vector<char> mark(lim + 1, false);
    vector<long long> primes;
    for (long long i = 2; i <= lim; ++i) {
        if (!mark[i]) {
            primes.emplace_back(i);
            for (long long j = i * i; j <= lim; j += i)
                mark[j] = true;
        }
    }

    vector<char> isPrime(R - L + 1, true);
    for (long long i : primes)
        for (long long j = max(i * i, (L + i - 1) / i * i); j <= R; j += i)
            isPrime[j - L] = false;
    if (L == 1)
        isPrime[0] = false;
    return isPrime;
}

int main() {
    long long L = 10, R = 50;
    vector<char> primes = segmentedSieve(L, R);
    
    cout << "Primes in range [" << L << ", " << R << "]: ";
    for (int i = 0; i < primes.size(); i++) {
        if (primes[i])
            cout << (L + i) << " ";
    }
    cout << endl;
    return 0;
}
