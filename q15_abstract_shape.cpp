// Q15: Demonstrate abstraction using abstract class Shape with Circle and Rectangle
#include <iostream>
using namespace std;
class Shape { public: virtual double area() const = 0; virtual ~Shape(){} };
class Circle: public Shape { double r; public: Circle(double r):r(r){} double area() const override { return 3.14159265358979323846 * r * r; } };
class Rectangle: public Shape { double w,h; public: Rectangle(double w,double h):w(w),h(h){} double area() const override { return w*h; } };
int main(){ Circle c(2.5); Rectangle r(3,4); cout<<"Circle area: "<<c.area()<<"\nRectangle area: "<<r.area()<<"\n"; return 0; }
