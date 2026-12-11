#include <iostream>
using namespace std;
// Size of Array and array element how many 
int main (){
    int arr [] = { 23 , 32 , 4 , 23, 2 , 5};
    cout << sizeof(arr) <<endl;  // This line outputs the total size of the array 'arr' in bytes. The 'sizeof(arr)' returns the total number of bytes occupied by the entire array.


    int element = sizeof(arr) / sizeof(arr[0]);  // Find the size of element ;

    cout << element <<" = Element of this array";
}