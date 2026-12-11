#include <iostream>
using namespace std;
//Complement of a Number
int main (){
    int num;
    cout <<"Enter your Number : ";
    cin >> num;

    int ans = 0, mul = 1, rem;
    while(num > 0){
        rem = num % 2;
        rem = rem ^ 1; // Flip the bit (0 becomes 1 and 1 becomes 0) using the XOR operator
        num = num / 2; // Divide 'num' by 2 to move to the next bit
        ans = rem  * mul + ans; 
        mul *= 2 ; // Multiply 'mul' by 2 to update it for the next bit's position value
    }
    cout<<ans<<" =  ( This is your 1s Compliment Number )";
}