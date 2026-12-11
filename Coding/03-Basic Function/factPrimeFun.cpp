#include <iostream>
using namespace std;

int factNum(int x){ // Function to calculate the factorial of a number x
    int res = 1;
    for(int i = 1; i <= x; i ++){
        res = res * i;
    }
    return res;
}

bool primeNum (int x){  // Function to check if a number x is prime or not 
    if ( x < 2 || x == 2)
        return 0;
    for(int i = 0 ; i < x ; i++){
        if ( x % 2 != 0)
            return 1;
        }
    return 0;
}

int main (){
    int num , num2;
    cout << "Enter a Number : ";
    cin >> num >> num2;
    
    //call the function
    cout << factNum(num)<<"  ";
    cout << primeNum(num)<<endl;

    cout << factNum(num2)<<"  ";
    cout << primeNum(num2)<<endl;

    cout << factNum(num - num2)<<"  ";
    cout << primeNum(num - num2)<<endl;
}