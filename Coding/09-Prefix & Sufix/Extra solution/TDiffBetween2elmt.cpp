#include <iostream>
using namespace std;
//Difference Between 2 Element :                                    T.C = O(N)
//But using 2 lopps 
int main() {
    int arr[] = { 9, 5, 8, 12, 2, 3, 7, 4 };  
    int n = sizeof(arr) / sizeof(arr[0]); 

    // Temporary array to hold suffix maximums
    int temp[n] = {};
    int sufixMax = INT_MIN; // Initialize suffix maximum to the smallest possible value

    // Compute suffix maximums
    for(int i = n - 1; i >= 0; i--) {
        if(sufixMax < arr[i]) {
            sufixMax = arr[i]; // Update suffix maximum if current element is greater
        }
        temp[i] = sufixMax; // Store the current suffix maximum in the temp array
    }

    int res = 0;
    // Calculate the maximum difference
    for(int i = 0; i < n - 1; i++) {
        if(arr[i] < temp[i+1]) {
            res = max(res, temp[i+1] - arr[i]); // Update the result if a larger difference is found
        }
    }

    // Output the maximum difference
    cout << res << endl; 

    return 0;
}
