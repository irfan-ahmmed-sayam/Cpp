#include <iostream>
#include <string>
using namespace std;


class teacher {
    //Properties :
    string name;
    string dept;
    string subject;
    string sallary;

    //Methode:
    void changDept (string newDept){
        dept = newDept;
    }
};

int main (){
    //object
    teacher t1;
    teacher t2;
    teacher t3;

    //Access Modifires :
/*
    privite : data & methode inside class (defult)
    public  : data & methode accessible to everyone
    protected : data & methode accessible inside class & to its derived class 
*/
}