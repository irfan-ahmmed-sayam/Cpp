#include <iostream>
using namespace std;
// Search element and print her index number;
int main (){
    int arr [5] = { 23 , 42 , 79 , 80 , 21};
    int num ;
    cout << "Enter your search element number : ";
    cin >> num;

    
    for (int i = 0; i < 5 ; i++){
        if (num == arr[i]){   // Check if the current array element matches the input number
            cout << i;        // If a match is found, print the index of the matching element
            break;
        }
    }
}