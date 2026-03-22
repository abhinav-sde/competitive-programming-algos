#include <iostream>
#include <vector>

using namespace std;

const int N = 10000000;
vector<int> lp(N + 1);
vector<int> pr;

void linear_sieve() {
    for (int i = 2; i <= N; ++i) {
        if (lp[i] == 0) {
            lp[i] = i;
            pr.push_back(i);
        }
        for (int j = 0; j < pr.size() && pr[j] <= lp[i] && i * pr[j] <= N; ++j) {
            lp[i * pr[j]] = pr[j];
        }
    }
}

int main() {
    linear_sieve();
    cout << "Number of primes up to " << N << ": " << pr.size() << endl;
    return 0;
}
