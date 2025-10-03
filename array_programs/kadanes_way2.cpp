#include <iostream>
#include <climits>
using namespace std;

int kadane(int arr[], int n) {
    int current_sum = arr[0];
    int max_sum = arr[0];

    for (int i = 1; i < n; i++) {
        current_sum = max(arr[i], current_sum + arr[i]);
        max_sum = max(max_sum, current_sum);
    }

    return max_sum;
}

int main() {
    int arr[] = {3, -4, 5, 4, -1, 7, -8};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout << "Maximum Subarray Sum = " << kadane(arr, n);
    return 0;
}
