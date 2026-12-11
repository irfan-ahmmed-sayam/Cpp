#include <iostream> 
using namespace std;
//Difference Between 2 Element :                                    T.C = O(N * N)

int main() {
    int arr[] = { 9, 8, 12, 2, 3, 7, 4 };  
    int n = sizeof(arr) / sizeof(arr[0]); 

    int diff = 0;
    // Outer loop to select the first element
    for (int i = 0; i < n - 1; i++) {
        // Inner loop to select the second  to last element
        for (int j = i + 1; j < n; j++) {
            int currentDiff = 0; 
            // Check if the j th element is greater than the i th
            if (arr[i] < arr[j]) {
                currentDiff = arr[j] - arr[i];  // Calculate the difference
            }
            // Update max difference if current difference is larger
            diff = max(diff, currentDiff);
        }
    }
    
    cout << diff << endl;  // Output the maximum difference

    /*

//V2                                T.C = O(N*N)
    int ans = INT_MIN;
    for(int i = 0 ; i < n - 1 ; i ++){
        for(int j = i + 1; j < n ; j++)
            ans = max (ans,arr[j] - arr[i]);  // Calculate the difference and update ans if it's greater
    }
    cout << ans;

    */
}
