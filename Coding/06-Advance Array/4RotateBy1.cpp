#include <iostream>
using namespace std;
// Rotate array by 1 ; 
int main (){
    int arr[6] ={ 2 , 7 , 4 , 11 , 5 , 8};
    int temp [6] ;          // Declare a temporary array of 6 integers to store the rotated values

    int i = 0, j = 1;       // J is using for temp[] index  and i is using for arr[] index

    while (i < 5){          // i is stop when array element is 0 - 4 = 5 ; 
        temp[j] = arr[i];   // Assign the `i-th` element of `arr` to the `j-th` position in `temp`
        i++;
        j++;
    }
    temp[0] = arr[5];      // Assign the last element of `arr` to the first position in `temp`

    for (int i = 0 ; i < 6 ; i++){
        swap(arr[i] , temp[i]);
        cout << arr[i] <<" ";
    }
}