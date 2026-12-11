#include <iostream>
using namespace std;

void swp ( int n, int m){
    int c;
    c = n;
    n = m;
    m = c;
}

int main (){
    int a, b;
    cout <<"Enter your 2 number : ";
    cin >> a >> b;
    
    swp(a,b);
    cout << a << endl <<b;
}