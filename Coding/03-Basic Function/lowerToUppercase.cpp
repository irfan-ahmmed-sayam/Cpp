#include <iostream>
using namespace std;

void uppercas (char name) {
    char convert = name - 'a' + 'A' ;
    cout << convert;
}

int main (){
    char ch ;
    cout << "Enter your character : ";
    cin >> ch ; 

    uppercas (ch);
}