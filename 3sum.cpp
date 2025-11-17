#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

    int target;
    cin >> target;

    sort(arr.begin(), arr.end());

    vector<vector<int>> result;

    for(int i = 0; i < n - 2; i++) {
        if(i > 0 && arr[i] == arr[i - 1]) continue;  // Avoid duplicate i

        int l = i + 1;
        int r = n - 1;

        while(l < r) {
            int sum = arr[i] + arr[l] + arr[r];

            if(sum == target) {
                result.push_back({arr[i], arr[l], arr[r]});

                // Move l forward avoiding duplicates
                int last_l = arr[l];
                while(l < r && arr[l] == last_l) l++;

                // Move r backward avoiding duplicates
                int last_r = arr[r];
                while(l < r && arr[r] == last_r) r--;
            }
            else if(sum < target) {
                l++;
            } else {
                r--;
            }
        }
    }

    // Print result
    for(auto &trip : result) {
        cout << trip[0] << ", " << trip[1] << " and " << trip[2] << "\n";
    }

    return 0;
}
