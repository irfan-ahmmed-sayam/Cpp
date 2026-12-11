#include <iostream>
using namespace std;
// Reverse Array easy way

int main (){
    int arr[5] = { 10 , 20 , 30 , 40 , 50 };
    int temp [5];      // Declare a temporary array of the same size to hold reversed elements
    int i = 4, j = 0;  // Initialize two counters, i starts at the last index of arr, j starts at 0

    while ( i >= 0){
        temp[j] = arr[i]; // Assign the last element of arr to the first element of temp,
        j++;              // Increment j to move to the next position in temp
        i--;              // Decrement i to move to the previous position in arr
    }

    int x = 0, y = 0; // Initialize two counters, x for arr and y for temp

    while(x < 5){
        arr[x] = temp[y]; // Copy each element from temp to arr
        x++;
        y++;
    }

    for(int i = 0 ; i <5 ; i++){
        cout << arr[i]<<" ";
    }
}