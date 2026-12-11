#include <iostream>
using namespace std;
//Octal to decimal convertion
int main (){
    int num;
    cout<<"Enter your Octal number : ";
    cin >> num;

    int ans = 0;
    int rem = 0;
    int mul = 1;

    while(num > 0){
        rem = num % 10;
        num /= 10;
        ans += rem * mul;
        mul *= 8;
    }
    cout<<ans;
}