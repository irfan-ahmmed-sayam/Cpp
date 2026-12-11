#include <iostream>
#include <string>
using namespace std;
//Constructor :
/*
Special method / Function invoked automatically at time of object creation

R1=> Same name as class.
R2=> Constructor doesn't have a return type.
R3=> Only called once (automatically) , at object creation.
R4=> Memory allocation happens when constructior is called.

*/
class student {
public:
    student(){
        cout << "HI this auto call constructor";
    }
    string name;
    int id;
};
// 3 Type of constructor :  1.Non-Perameterized 2.Perameterized 3.Copy
class teacher{
public:
    string name;
    int id;
    string dept;
    // Perameterized :
    teacher(string n,int i,string d){
        name = n;
        id = i;
        dept = d;
    }
    void print(){
        cout << "Name = " << name <<endl;
        cout << "ID = " << id << endl;
        cout << "Depertment = " << dept ;
    }
};

int main (){
    student S1 ; // auto call constructor
    cout << endl << endl; 
    teacher t1("Sayam" , 10115 , "CSE");
    t1.print();
}
// Note : A class can have multiple constructors as long as they follow constructor overloading rules
// Rule is Different Parameter Lists – Each constructor must have a unique parameter list 