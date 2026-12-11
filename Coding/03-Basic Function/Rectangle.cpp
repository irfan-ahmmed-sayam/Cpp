#include <iostream>
using namespace std;
//  Rectangle ;

void rectangle (int a , int b , int c , int d){
    if ( a == b && c == d || b == c && a == d || c == a && b == d){
        cout << "This is a Rectangle";
    }else{
        cout << "Not a Rectangle";
    }
}

int main (){
    
    int a, b, c, d;
    cout << "Enter your A , B , C , D = ";
    cin >> a >> b >> c >> d;

    rectangle(a,b,c,d);
}