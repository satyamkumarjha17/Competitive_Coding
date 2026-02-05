#include <iostream>
using namespace std;

int main() {

    long long MOD = 1000000007;

    int t;
    cin >> t;

    while (t--) {

        long long n;
        cin >> n;

        long long fact = 1;

        for (long long i = 1; i <= (2 * n - 1); i++) {
            fact = (fact * i) % MOD;
        }

        long long answer = (n * fact) % MOD;

        cout << answer << endl;
    }

    return 0;
}
