// Q7: Function to find sum of two matrices
#include <iostream>
using namespace std;
void addMatrices(int A[][50], int B[][50], int C[][50], int r, int c) {
    for(int i=0;i<r;++i) for(int j=0;j<c;++j) C[i][j]=A[i][j]+B[i][j];
}
int main(){ int r,c; cout<<"Rows cols: "; cin>>r>>c; int A[50][50], B[50][50], C[50][50]; cout<<"A elements:\n"; for(int i=0;i<r;++i) for(int j=0;j<c;++j) cin>>A[i][j]; cout<<"B elements:\n"; for(int i=0;i<r;++i) for(int j=0;j<c;++j) cin>>B[i][j]; addMatrices(A,B,C,r,c); cout<<"Sum:\n"; for(int i=0;i<r;++i){ for(int j=0;j<c;++j) cout<<C[i][j]<<" "; cout<<"\n"; } return 0; }
