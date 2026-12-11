// Bubble Sort [small way]
#include <iostream>
using namespace std;

int main (){
    int arr [5] = { 7 , 4 , 8 , 5 , 3};
    int n = 5;
    // Outer loop to control the number of passes in bubble sort
    for(int i = n-1 ; i > 0 ; i --) {    // controls the number of passes needed for sorting (n-1 passes).
         // Inner loop to compare adjacent elements in the array
        for (int j = 0 ; j < i ; j++){   //loop iterates through the array, comparing each element with the next  
            if(arr[j] > arr[j+1]){      // If the current element is greater than the next element, swap them
            swap(arr[j] , arr[j+1]);    
        }
    }
    }
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] <<" ";
    }
}