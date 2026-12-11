#include <iostream>
using namespace std;

bool primeNum (int x){
    if(x < 2 || x == 2){ //(false) if the number is less than 2 or exactly 2
        return 0;
    }else{
        for(int i = 2; i <= x-1 ; i++){
            if(x % i == 0)    // If x is divisible by i, it's not a prime number
                return 0;     // Return 0 (false) if a divisor is found
        }
        return 1;
    }
}

int main (){
    int num ;
    cout << "Enter a Number : " ;
    cin >> num ;

    cout << primeNum(num); // Call the primeNum function and print the result (0 for not prime, 1 for prime)
}