#include <iostream>
using namespace std ;
// PINTER PARTITION : 
int main () {
    int arr[5] = { 5 , 10 , 30 , 20 , 15};
    int n = 5;
    int max = INT_MIN , sum = 0;
    for(int i = 0 ; i < n ; i++){
        //Find the max element of array :
        if(arr[i] > max)
            max = arr[i];
        //Find the sum of all element of array :
        sum += arr[i];
    }
    int start = max , end = sum;
    int K = 3;     // Number of painters
    int res = 0;
    // Binary search to find the minimum possible time to paint all partitions
    while (start <= end){
        int mid = start + (end - start) / 2;
        int lenght = 0 ;      // Initialize length painted by a painter to 0
        int painter = 1;      // Start with one painter
        
        // Check how many painters are needed for the current mid value
        for(int i = 0 ; i < n ; i ++){
            lenght += arr[i];  // Add the current element to the painter's workload
            // If the length exceeds mid, assign the next painter
            if(lenght > mid){
                painter += 1;     // Increase painter count
                lenght = arr[i];  // Reset the length for the new painter
            }
        }
        if(painter <= K){   // Check if the current number of painters is within the allowed limit
            res = mid;      // Update result with the current mid
            end = mid - 1;  // Try to find a smaller value in the left half
        }else
            start = mid + 1;  // Increase the range to the right half if more painters are needed
    }
    cout << res;
}