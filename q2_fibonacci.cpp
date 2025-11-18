// Q2: Function to print Fibonacci series
#include <iostream>
using namespace std;
void printFib(int n) {
    long long a=0, b=1;
    for(int i=0;i<n;++i) {
        cout << a << (i+1==n?'\n':' ');
        long long t = a + b; a = b; b = t;
    }
}
int main() {
    int n; cout << "How many Fibonacci terms? "; cin >> n;
    printFib(n);
    return 0;
}
