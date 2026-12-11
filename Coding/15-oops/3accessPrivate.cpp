#include <iostream>
#include <string>
using namespace std;

class teacher {
private:
    int salary;
public:
    string name;
    int id;
    string dept;

//privite propertice access in main :
    //setter:
    void setSelary(int s){
        salary = s;
   }
   //getter:
   int getSelary(){
    return salary;
   }
};

int main (){
    teacher t1;
    t1.name = "sayam";
    t1.id = 10;
    t1.dept = "CSE";
    //to set the selary:
    t1.setSelary(25000);
    cout << t1.name <<" "<< t1.id << " " << t1.dept << " ";
    cout << t1.getSelary(); //get the sellary
}