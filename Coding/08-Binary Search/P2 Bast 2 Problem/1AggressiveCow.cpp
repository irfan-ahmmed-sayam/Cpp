#include <iostream>
using namespace std;
// AGGRESSIVE COW PROBLEM :
int main (){
    int stall [5] = { 1 , 2 , 4 , 8 , 9};  // Given positions of stalls
    int n = 5 ;          // Total number of stalls

    int start = 1;
    int end = stall[n-1] - stall[0];    // Find the maximum possible distance between the first and last stall

    int cow = 3;  // Number of cows to be placed
    int res = 0;  // Variable to store the result (largest minimum distance)

    while( start <= end){
        int mid = start + (end - start) / 2;

        // Start by placing the first cow at the first stall
        int cowCount = 1;    
        int pos = stall[0]; 
        // Iterate over the stalls to place the remaining cows
        for(int i = 0 ; i < n ; i++){
            // Check if placing the next cow at stall[i] is possible with at least 'mid' distance
            if(pos + mid <= stall[i]){
                cowCount ++;    // Increment cow count
                pos = stall[i]; // Update the position of the another placed cow
            }
        }
        // If we managed to place all cows with at least 'mid' distance
        if(cowCount >= cow){
            res = mid;             // Update result with the current {mid} distance
            start = mid + 1;        // Try for a larger distance (move right in binary search)
        }else 
            end = mid - 1;      // Otherwise, try a smaller distance (move left in binary search)
    }
    cout << res;   // Output the largest minimum distance possible
}