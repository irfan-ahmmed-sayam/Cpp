#include <iostream>
using namespace std;
// Bast way to array reverse
int main (){
    int arr [ 6 ] = { 10 , 20 , 30 , 40 , 50 , 60 };
    int start = 0, end = 6 - 1;  // Initialize 'start' to the first index (0) and 'end' to the last index (5)

    // Loop to reverse the array by swapping elements from both ends
    while ( start < end){  // (start < 6 / 2)
        swap( arr[start] , arr[end] ); // Swap the elements at indices 'start' and 'end'
        start ++ ;   // Move 'start' towards the middle of the array
        end -- ;     // Move 'end' towards the middle of the array
    }
    for(int i = 0 ; i < 6 ; i++){
        cout << arr[i] <<" ";
    }
}