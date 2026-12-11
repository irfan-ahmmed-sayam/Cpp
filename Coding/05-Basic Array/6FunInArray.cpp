// Array in Function
#include <iostream>
using namespace std;
//int a[] is the parameter representing an array of integers.
void arrFun (int a[] , int x){ // Function definition for 'arrFun' which takes an integer array 'a' and its size 'x'
    for(int i = 0 ; i < x ; i++){
        cout<<a[i]<<" ";
    }
}

int main (){
    int arr[] = { 53 , 36 , 32 , 42 , 4};
    int elmt = sizeof(arr) / sizeof (arr[0]);
    arrFun(arr,elmt);  // Call the function 'arrFun' passing the array 'arr' and its size 'elmt'
}