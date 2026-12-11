#include <iostream>
#include <string>
using namespace std;
class student {
    public:
    //Propertid:
    string name;
    int id;
    int sem ;
    float cgpa;
    //Methode:
    void changeSem (int newSem){
        sem=newSem;
    }
    void changeCgpa (float newCgpa){
        cgpa = newCgpa;
    }
};

int main(){
    //object :
    student s1;
    s1.name="Sayam";
    s1.id = 10115;
    s1.cgpa = 3.46;
    s1.sem = 3;
    cout << s1.name <<" "<< s1.id << " " << s1.cgpa << " " << s1.sem <<endl;
    //update value: 
    s1.changeSem(4); 
    s1.changeCgpa(3.43);
    cout << s1.name <<" "<< s1.id << " " << s1.cgpa << " " << s1.sem;
    
}