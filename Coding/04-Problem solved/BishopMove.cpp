#include <iostream>
using namespace std;
// Bishop's Possible Moves Calculator
int main (){
    int a , b ;
    cout << "Enter your position of bishop A,B(under 8) : ";
    cin >> a >> b ;

    int count = 0;
    count = count + min (8 - a , 8 - b) ;    // Calculate the number of possible moves in one diagonal direction
    count = count + min (a - 1, 8 - b) ;    // Calculate the number of possible moves in another diagonal direction
    count += min (a- 1 , b - 1) ;          // Calculate the number of possible moves in a third diagonal direction
    count += min (8-a , b - 1) ;          // Calculate the number of possible moves in the final diagonal direction

    cout << count ;          // Output the total number of possible moves
    
}