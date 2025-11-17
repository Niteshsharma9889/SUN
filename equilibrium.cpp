#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long arr[n];
    long long total = 0;

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        total += arr[i];
    }

    long long leftSum = 0;

    for(int i = 0; i < n; i++) {

        long long rightSum = total - leftSum - arr[i];

        if(leftSum == rightSum) {
            cout << i + 1; // 1-based index
            return 0;
        }

        leftSum += arr[i];
    }

    cout << -1; // if no equilibrium point
    return 0;
}
