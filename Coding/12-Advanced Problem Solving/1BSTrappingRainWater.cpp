#include <iostream>
using namespace std;
//Trapping Rain Water :                                      T.C = O(N*N) 

int main() {
    int arr[] = {4, 2, 0, 5, 2, 6, 2, 3};  // Heights of the buildings
    int n = sizeof(arr) / sizeof(int);     // Size of the array (number of buildings)

    int res = 0; // Variable to store the total trapped water

    // Iterate through each building (ignore the first and last building)
    for (int i = 1; i < n - 1; i++) {
        int fstElmt = INT_MIN;  // Variable to store the maximum height to the left of arr[i]
        int lastElmt = INT_MIN; // Variable to store the maximum height to the right of arr[i]

        // Find the maximum height to the left of the current building
        for (int j = i - 1; j >= 0; j--) {
            fstElmt = max(fstElmt, arr[j]);
        }

        // Find the maximum height to the right of the current building
        for (int j = i + 1; j < n; j++) {
            lastElmt = max(lastElmt, arr[j]);
        }

        // Calculate trapped water only if both max elements are greater than arr[i]
        if (fstElmt > arr[i] && arr[i] < lastElmt) {
            // Calculate trapped water and ensure it is non-negative
            int trappedWater = min(fstElmt, lastElmt) - arr[i];
            res += max(0, trappedWater); // Ensure no negative water is added
        }
    }

    // Output the total amount of trapped water
    cout << res << endl;
}
