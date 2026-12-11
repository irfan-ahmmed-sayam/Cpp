#include <iostream>
using namespace std;
// "Find Smallest Element"
int main (){
    int arr [5] = {4 , 6, 11 , 2 , 8};
    int res = arr[0];
    for (int i = 0; i < 5; i++){
        if(res > arr[i] ){    // Inside the loop, this 'if' statement checks if the current value of 'res' is greater than the current element of the array 'arr[i]'.
            res = arr[i];      // If the condition is true, 'res' is updated to be the current element of the array. This effectively keeps track of the smallest value in the array.
        }
    }
    cout << res;
}