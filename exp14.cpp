#include <iostream>
using namespace std;
class Person {
    public:
    string name;
    void getName() {
        cout<<"Enter name: ";
        cin>>name;
    }
}; class Student:public Person {
    public:
    int roll;
    void getRoll() {
        cout<<"Enter roll number: ";
        cin>>roll;
    }
}; class EngineeringStudent:public Student{
    public:
    string branch;
    void getBranch() {
        cout<<"Enter branch: ";
        cin>>branch;
    }
    void display() {
        cout<<"Student Details: "<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Roll Number: "<<roll<<endl;
        cout<<"Branch: "<<branch<<endl;
    }
}; int main() {
    EngineeringStudent s;
    s.getName();
    s.getRoll();
    s.getBranch();
    s.display();
}