//File Name:Lab 65
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program to find all prime numbers up to a user - specified integer N.
//Date: 8/16

#include <iostream>
#include <vector>

using namespace std;

void sieveOfEratosthenes(int n) {
    if (n < 2) {
        cout << "No primes less than or equal to " << n << endl;
        return;
    }

    vector<bool> primeNum(n + 1, true);
    primeNum[0] = primeNum[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (primeNum[i]) {
            for (int j = i * i; j <= n; j += i) {
                primeNum[j] = false;
            }
        }
    }

    cout << "Prime numbers until " << n << " are:\n";
    for (int num = 2; num <= n; num++) {
        if (primeNum[num]) {
            cout << num << " ";
        }
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter a positive integer N: ";
    cin >> n;
    sieveOfEratosthenes(n);
    return 0;
}