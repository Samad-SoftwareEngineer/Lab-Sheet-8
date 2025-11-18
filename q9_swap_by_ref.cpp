// Q9: Swap two numbers using call-by-reference
#include <iostream>
using namespace std;
void swapRef(int &a, int &b){ int t=a; a=b; b=t; }
int main(){ int x,y; cout<<"Enter two numbers: "; cin>>x>>y; swapRef(x,y); cout<<"After swap: "<<x<<" "<<y<<"\n"; return 0;}
