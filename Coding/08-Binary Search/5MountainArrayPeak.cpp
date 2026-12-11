// Find peak index in Mountain array
#include <iostream>
using namespace std;
int main() {
    int arr[6] = {2, 5, 80, 10, 8, 6}; 
    int n = 6;
    int start = 0, end = n - 1;
    while (start <= end) {
        int mid = start + (end - start) / 2; // Correct formula to avoid overflow
        
        // Check if the middle element is a peak considering boundary cases
        bool leftCheck = (mid == 0) || (arr[mid] > arr[mid - 1]); // True if mid is at the first index or greater than the left neighbor
        bool rightCheck = (mid == n - 1) || (arr[mid] > arr[mid + 1]); // True if mid is at the last index or greater than the right neighbor

        if (leftCheck && rightCheck) { // If mid is a peak element
            cout << mid << " is the peak index"; // Print the peak index
            break; // Exit the loop
        } 
        // If the left condition is true but not the right, move to the right part of the array
        else if (leftCheck) {
            start = mid + 1;
        } 
        // Otherwise, move to the left part of the array
        else {
            end = mid - 1;
        }
    }
}
//V2//
/*
#include <iostream>
using namespace std;
int main (){
    int arr [5] = {  5 , 20 , 30 , 35 , 40 };
    int n = 5;

    int start = 0 , end = n - 1;
    while(start <= end){
        int mid = end + (start - end) / 2;
        if( mid == 0 || arr[mid] > arr[mid - 1] && mid == n + 1 || arr[mid] > arr[mid+1]){
            cout << mid;
            break;
        }else if (arr[mid] > arr[mid - 1]){
            start = mid + 1;
        }else{
            end = mid - 1;
        }
    }
}
*/

// v3 //

// small way :   but when mid = 0 ,mid = n-1 the code is not handel;
/*
    
    int arr [] = { 2 , 5 , 80 , 10 , 8 , 6};
    int n = 6 ;

    int start = 0 , end = n - 1;
    while ( start <= end ){
        int mid = end + (start - end) / 2;
        if ( arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]){
            cout << mid << " the peak index";
            break;
        }else if( arr[mid] > arr[mid - 1]){
            start = mid + 1;
        }else {
            end = mid - 1;
        }
    }
*/
