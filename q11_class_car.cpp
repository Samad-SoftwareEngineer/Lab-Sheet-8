// Q11: Define class Car with brand and price; create multiple objects
#include <iostream>
#include <string>
using namespace std;
class Car {
public:
  string brand;
  double price;
  void input(){ cout<<"Brand: "; getline(cin,brand); cout<<"Price: "; cin>>price; cin.ignore(); }
  void display(){ cout<<"Brand: "<<brand<<", Price: "<<price<<"\n"; }
};
int main(){ int n; cout<<"How many cars? "; cin>>n; cin.ignore(); Car *cars = new Car[n]; for(int i=0;i<n;++i){ cout<<"Car "<<i+1<<":\n"; cars[i].input(); } cout<<"\nCars info:\n"; for(int i=0;i<n;++i) cars[i].display(); delete[] cars; return 0; }
