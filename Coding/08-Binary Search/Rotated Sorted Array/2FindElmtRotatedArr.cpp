#include <iostream>
using namespace std;
// Fide a Element to use Binary Search on a Rotated Sorted Array
int main (){
    int arr [7] = { 4 , 5 , 10 , 20, 0 , 1 , 3};
    int n = 7;
    int target ; 
    cout << "Enter your Element = ";
    cin >> target ;

    int start = 0 , end = n - 1 ;
    int res = - 1;
    while(start <= end ){
        int mid = start + (end - start) / 2;
        // i find my element :
        if(target == arr[mid]){
            res = mid;
            break;
        }
        // left side sorted :
        else if (arr[0] <= arr[mid])
        {
            if(arr[start] <= target &&  target < arr[mid]){  // If the target is within the range of the sorted left side
                end = mid - 1;      // Move the 'end' pointer to the left
            }else{
                start = mid + 1;      // Move the 'start' pointer to the right
            }
        }
        // Right side sorted :
        else if(arr[0] > arr[mid]){
            if(arr[mid] < target && target <= arr[end] ){     // If the target is within the range of the sorted right side
                start = mid + 1 ;     // Move the 'start' pointer to the right
            }else{
                end = mid - 1;        // Move the 'end' pointer to the left
            }
        }
    }
    cout << res;   // Output the result (index of the target element, or -1 if not found)
}