// BUBBLE SHORT :
#include <iostream>
using namespace std;
int main (){

    //Inputting array from user :
    int n ;
    cout << "Enter your array Element = ";
    cin >> n;
    int arr [1000];
    cout << "Enter your array = ";
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }

    //Sorting Start :

    for(int i = n-2 ; i >= 0 ; i--){
        bool swapedC = 0;             // Flag to check if any swapping has been done in the inner loop
        for(int j = 0 ; j <= i ; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j] , arr[j+1]);
                swapedC = 1;          // Set the flag to 1, indicating that a swap occurred    
            }
        }
        if(swapedC == 0){   // If no elements were swapped in the inner loop, the array is already sorted
            break;          // Break out of the outer loop early if the array is sorted
        }
    }

    //Output the array : 
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] <<" ";
    }
}