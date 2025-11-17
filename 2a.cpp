#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    int pos = 1;
    long long inverse = 0;

    while (n > 0) {
        int digit = n % 10;           // current digit
        long long placeValue = 1;

        // create 10^(digit-1)
        for (int i = 1; i < digit; i++) {
            placeValue *= 10;
        }

        inverse += pos * placeValue;  // put pos at index digit
        n /= 10;
        pos++;
    }

    cout << inverse;
    return 0;
}
