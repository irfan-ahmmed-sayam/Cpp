#include <iostream>
using namespace std;
//  The code finds the largest number in the given array 
int main (){
    int a[5] = {3 , 34 , 43, 3 ,332};
    int res = INT_MIN;              // This initializes the variable 'res' with the smallest possible integer value (INT_MIN is the minimum value an 'int' can hold). This value is defined in the <climits> library, which is usually included by default, but should ideally be explicitly included.       
    for ( int i = 0; i < 5 ; i++){
        if (a[i] > res){     // Inside the loop, this 'if' statement checks if the current element of the array 'a[i]' is greater than the current value of 'res'.
            res = a[i];      // If the condition is true, 'res' is updated to be the current element of the array. This effectively keeps track of the largest value in the array.
        } 
    }
    cout << res;
}