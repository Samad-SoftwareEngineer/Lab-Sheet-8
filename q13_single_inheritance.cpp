// Q13: Demonstrate single inheritance (Person -> Student)
#include <iostream>
#include <string>
using namespace std;
class Person {
public:
  string name; int age;
  void input(){ cout<<"Name: "; getline(cin,name); cout<<"Age: "; cin>>age; cin.ignore(); }
  void display(){ cout<<"Name: "<<name<<"\nAge: "<<age<<"\n"; }
};
class Student: public Person {
public:
  float marks;
  void inputStudent(){ input(); cout<<"Marks: "; cin>>marks; cin.ignore(); }
  void displayStudent(){ display(); cout<<"Marks: "<<marks<<"\n"; }
};
int main(){ Student s; s.inputStudent(); cout<<"\nStudent details:\n"; s.displayStudent(); return 0; }
