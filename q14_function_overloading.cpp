// Q14: Demonstrate function overloading in Calculator class
#include <iostream>
using namespace std;
class Calculator {
public:
  int add(int a,int b){ return a+b; }
  double add(double a,double b){ return a+b; }
};
int main(){ Calculator c; cout<<"add(int): "<<c.add(2,3)<<"\n"; cout<<"add(double): "<<c.add(2.5,3.2)<<"\n"; return 0; }
