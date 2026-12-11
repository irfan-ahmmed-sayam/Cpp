#include <iostream>
using namespace std;
// Find the Nth Fibonacci number
int main (){
    int n ;
    cout << "Enter your number : ";
    cin >> n;

    int arr[1000]; 
    //We know frist 2 Fibonacci number is (0 or 1)
    arr[0] = 0;
    arr[1] = 1;

    for (int i = 2 ; i <= 1000; i++){  // Loop from 2 to 1000 to compute Fibonacci numbers , we also use i < n
        arr[i]= arr[i-1] + arr[i - 2]; // Compute the i-th Fibonacci number as the sum of the two preceding numbers
    }    
    cout << arr[n-1];              // Output the (n-1)th Fibonacci number (because array is 0-indexed)
}