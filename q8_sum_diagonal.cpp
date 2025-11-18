// Q8: Function to find sum of diagonal numbers in a matrix
#include <iostream>
using namespace std;
int sumDiagonal(int A[][50], int n) { int s=0; for(int i=0;i<n;++i) s+=A[i][i]; return s; }
int main(){ int n; cout<<"Enter n for n x n matrix: "; cin>>n; int A[50][50]; cout<<"Enter elements:\n"; for(int i=0;i<n;++i) for(int j=0;j<n;++j) cin>>A[i][j]; cout<<"Sum of main diagonal = "<<sumDiagonal(A,n)<<"\n"; return 0;}
