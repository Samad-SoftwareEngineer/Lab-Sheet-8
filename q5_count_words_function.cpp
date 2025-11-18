// Q5: Function to count number of words in a string
#include <iostream>
#include <cstring>
using namespace std;
int countWords(const char *s) {
    int len = strlen(s), words=0; bool inw=false;
    for(int i=0;i<len;++i){ if(!isspace(s[i]) && !inw){ inw=true; ++words; } else if(isspace(s[i])) inw=false; }
    return words;
}
int main(){ char s[500]; cout<<"Enter sentence: "; cin.ignore(); cin.getline(s,500); cout<<"Words = "<<countWords(s)<<endl; return 0;}
