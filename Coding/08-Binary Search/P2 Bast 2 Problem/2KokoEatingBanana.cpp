#include <iostream>
using namespace std ;
//KOKO Eating Banana Problem :
int main () {
    int piles [4] = { 3 , 6 , 7 , 11};
    int n = 4;  // Total number of piles
    
    int sum = 0 , max = INT_MIN;
    for(int i = 0 ; i < n ; i ++){
        //Find the sum of all element in 'piles' :
        sum += piles[i];
        // Find the maximum element of 'piles' :
        if(piles[i] > max)
            max = piles[i];
    }
    int H = 8;      // Total hours available
    int start = sum / H;  // Set the initial starting point for binary search
    int end = max ;       // Set the initial end point for binary search

    int res = 0;
    // Binary search to find the minimum eating speed :
    while ( start <= end){
        int mid = start + (end - start) / 2;  // mid mane 1h eat = 'mid' ta
    
        int countH = 0;    // Variable to count the total hours needed for the current eating speed
        for(int i = 0 ; i < n ; i ++){
            countH += piles[i] / mid;  // Calculate how many hours are needed for the current pile
            // If there's a remainder, add an extra hour
            if(piles[i]  % mid){ 
                countH ++;
            }
        }
        if(countH <= H){     // Check if the current eating speed can finish all piles within 'H' hours
            res = mid;       // Update the result with the current middle value
            end = mid - 1;   // Try to find a smaller eating speed
        }else 
            start = mid + 1;  // Increase the eating speed
    }
    cout << res;  // Output the minimum eating speed in 'H' hours
}