// Q4: Function to copy string from another string
#include <iostream>
#include <cstring>
using namespace std;
void myStrCopy(char dest[], const char src[]) { strcpy(dest, src); }
int main() {
    char src[300], dest[300];
    cout << "Enter source: "; cin.ignore(); cin.getline(src,300);
    myStrCopy(dest, src);
    cout << "Copied: " << dest << endl;
    return 0;
}
