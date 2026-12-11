#include <iostream>
using namespace std;
// NIM game who will WIN
int main (){
    int num ;
    cout << "Enter your Finash num : ";
    cin >> num ;

    if (num % 4 == 0){                  // Check if 'num' is divisible by 4
        cout << "Player 2 will WIN";   // If divisible by 4, print that Player 2 will win
    }else {                           // If not divisible by 4
        cout <<"Plyer 1 will WIN";   // Print that Player 1 will win
    }
}