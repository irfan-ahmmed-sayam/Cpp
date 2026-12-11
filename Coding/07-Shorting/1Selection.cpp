#include <iostream>
using namespace std;
//Selection Short : 
int main (){
    int arr [] = { 45 , 4 , 3 ,8 , 10 };
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0 ; i < n- 1 ; i++){
        int index = i;   // Set the current index as the index of the smallest element
        for(int j = i + 1 ; j < n ; j++){
            if(arr[j] < arr[index]){ // Compare elements to find the smallest one
                index = j;           // Update the index of the smallest element
            }
        }
        swap(arr[index], arr[i] ); // Swap the smallest element found with the first unsorted element
    }
// Print the sotting array : 
    for(int k = 0 ; k < n ; k++){
        cout << arr[k] <<" ";
    }
}