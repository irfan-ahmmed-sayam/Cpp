#include <iostream>
using namespace std;
//ReverseNumber
int main (){
    int num;
    cout << "Enter your int Number : ";
    cin>> num;
    int ans = 0;  // Initialize 'ans' to accumulate the reversed number
    int rem;      // Declare a variable to store the remainder of division

    while(num > 0){  // Loop to reverse the digits of the number
        rem = num % 10; // Get the last digit of 'num'
        num /= 10;      // Remove the last digit from 'num'
        ans= ans * 10 + rem;  // Append the last digit to 'ans' to build the reversed number

    }
    cout << ans; 
}