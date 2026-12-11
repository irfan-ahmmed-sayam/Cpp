#include <iostream>
using namespace std;
// "Find Minimum Element in Rotated Array" 
int main (){
    int arr [6] = { 6, 9 , 10, 1 , 2 ,  4 };
    int n = 6;

    int start = 0 , end = n - 1 ;
    int res = 0;  // Variable to store the result index of the smallest element found (initialize 0 if arr is not rotaed)

    while(start <= end ){
        int mid = start + (end - start) / 2;
        //if left side is sorted the minimum is right side
        if(arr[0] > arr[mid]){   // Check if the first element of the array is greater than the middle element
            res = mid;           // Store the index of the mid element as a potential result
            end = mid - 1;       // Adjust the end to search in the left half
        }
        //if right side is sorted the minimum is left side
        else if(arr[0] < arr[mid]){    // Check if the first element of the array is less than the middle element
            start = mid + 1;           // Adjust the start to search in the right half
        }else if ( arr[0] == arr[mid]){   // If the first element is equal to the middle element
            start = mid + 1;              // Continue searching in the right half
        }
    }
    cout << arr[res] << " index = " << res ;
}
