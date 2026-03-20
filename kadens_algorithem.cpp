#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    int currentSum = 0;
    int maxSum = INT_MIN;
    int n = arr.size();

    for (int i = 0; i < n; i++) {
        currentSum = currentSum + arr[i];  // add current element

        if (currentSum > maxSum) {         // update max
            maxSum = currentSum;
        }

        if (currentSum < 0) {              // reset if negative
            currentSum = 0;
        }
    }

    cout << "Maximum Subarray Sum = " << maxSum;
    return 0;
}
