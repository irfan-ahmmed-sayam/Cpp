#include <iostream>
#include <climits> // Required for INT_MIN
using namespace std;
//Trapping Rain Water :                                      T.C = O(N)  S.C = O(N)
 
int main() {
    int arr[] = {4, 2, 0, 5, 2, 6, 2, 3}; // Heights of the bars
    int n = sizeof(arr) / sizeof(int); // Size of the array

    int leftHeightMax[n]; // Array to store maximum heights from the left
    int maxLeft = INT_MIN; // Initialize the left max height to the smallest possible integer
    
    // Fill leftHeightMax
    for (int i = 0; i < n; i++) {
        maxLeft = max(maxLeft, arr[i]); // Update max height from the left
        leftHeightMax[i] = maxLeft; // Store the updated max height
    }

    int rightHeightMax[n]; // Array to store maximum heights from the right
    int maxRight = INT_MIN; // Initialize the right max height to the smallest possible integer

    // Fill rightHeightMax
    for (int i = n - 1; i >= 0; i--) {
        maxRight = max(maxRight, arr[i]); // Update max height from the right
        rightHeightMax[i] = maxRight; // Store the updated max height
    }

    int res = 0; // Variable to store the total amount of trapped water
    
    // Calculate trapped water
    for (int i = 0; i < n; i++) {
        int minHeight = min(rightHeightMax[i], leftHeightMax[i]); // Minimum height between left and right max heights
        int val = minHeight - arr[i];
        if (val > 0)
            res += val;
    }

    cout << res; // Output the total amount of trapped water
}
