#include <iostream>
using namespace std;
// Missing number 
int main (){
    int arr [5] = { 1 , 2, 4, 5, 6};
    int n = 6 ;              // The total count of numbers from 1 to 6 ( the range of numbers in the array 1 t0 6).   

    
    int sum = 0  ;           // Initialize a variable to store the sum of elements in the array.
    for ( int i = 0 ; i < 5 ; i ++){
        sum += arr[i];
    }
    int sumOfN = n*(n+1)/2;  // Calculate the sum of all numbers from 1 to n using the formula n*(n+1)/2.

    int misNum = sumOfN - sum;  // Find the missing number by subtracting the sum of the array elements from the sum of the 1 - n.
    cout << misNum;
}