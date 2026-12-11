#include <iostream>
using namespace std;
// Find Second large Element
int main (){
    int arr [5] = { 10 , 12 , 8 , 19 , 20};
    int bigElmt = INT_MIN ;     // Initialize a variable to store the largest element, set to the smallest integer value.
    
    for (int i = 0 ; i < 5 ; i ++){
        if (bigElmt < arr[i]){     // Check if the current element is larger than the current largest element.
            bigElmt = arr[i];      // Update the largest element.
        }
    }

    int bigElmtSec = INT_MIN ;     // Initialize a variable to store the second largest element, set to the smallest integer value.
    for ( int i = 0; i < 5 ; i++){ 
        if(bigElmtSec < arr[i] &&  arr[i] != bigElmt){  // Check if the current element is larger than the second largest and not equal to the largest.
            bigElmtSec = arr[i];                        // Update the second largest element.
        }
    }
    cout << bigElmtSec;
}