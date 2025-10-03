#include <iostream>
using namespace std;

void print_Prime_and_NonPrime(int n) {
    cout << "Prime numbers: ";
    for (int i = 2; i <= n; i++) {   // 2 se start
        bool isPrime = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << i << " ";
        }
    }

    cout << "\nNon-prime numbers: ";
    for (int i = 1; i <= n; i++) {   // 1 se start (1 bhi non-prime)
        if (i == 1) {
            cout << i << " ";
            continue;
        }
        bool isPrime = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }
        if (!isPrime) {
            cout << i << " ";
        }
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    print_Prime_and_NonPrime(n);
    return 0;
}
