#include <iostream>
using namespace std;
int main (){

    int arr[5] = { 15 , 5 , 33 , 35 , 8};
    int index = 0;        // Initialize a variable 'index' to store the index of the smallest element, starting with 0

    for(int i = 0 ; i < 5 ; i ++){
        if(arr[index] > arr[i]){   // If the current smallest element is greater than the element at index 'i'
            index = i;             // Update 'index' to 'i' as it holds a smaller element
        }
    }
    cout << index ;
}