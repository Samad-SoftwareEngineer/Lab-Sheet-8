// Q10: Define class Student with input and display member functions
#include <iostream>
#include <string>
using namespace std;
class Student {
  string name;
  int roll_no;
  float marks;
public:
  void input(){ cout<<"Name: "; getline(cin,name); cout<<"Roll no: "; cin>>roll_no; cout<<"Marks: "; cin>>marks; cin.ignore(); }
  void display(){ cout<<"Name: "<<name<<"\nRoll no: "<<roll_no<<"\nMarks: "<<marks<<"\n"; }
};
int main(){ Student s; s.input(); cout<<"\nStudent details:\n"; s.display(); return 0; }
