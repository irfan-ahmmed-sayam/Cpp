#include <iostream>
using namespace std;
//Difference Between 2 Element :                                    T.C = O(N)

int main () {
    int arr[] = { 9, 5, 8, 12, 2, 3, 7, 4 };
    int n = sizeof(arr) / sizeof(arr[0]);

    int sufix = INT_MIN; // Suffix should start with INT_MIN
    int res = 0;
    
    for(int i = n - 2; i >= 0; i--) {
        sufix = max(sufix, arr[i + 1]);  // Find the maximum element after arr[i]
        int val = sufix - arr[i];        // Difference between max suffix and current element
        res = max(res, val);             // Update the result with the maximum difference
    }

    cout << res; // Output the result
    return 0;
}
