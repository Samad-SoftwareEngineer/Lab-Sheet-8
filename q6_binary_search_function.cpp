// Q6: Function to search using binary search (array must be sorted)
#include <iostream>
#include <algorithm>
using namespace std;
int binarySearch(int arr[], int n, int key) {
    int l=0, r=n-1;
    while(l<=r){ int m = l + (r-l)/2; if(arr[m]==key) return m; else if(arr[m]<key) l=m+1; else r=m-1; }
    return -1;
}
int main(){ int n; cout<<"Enter n: "; cin>>n; int a[200]; for(int i=0;i<n;++i) cin>>a[i]; sort(a,a+n); int key; cout<<"Key: "; cin>>key; int idx=binarySearch(a,n,key); if(idx==-1) cout<<"Not found\n"; else cout<<"Found at index "<<idx<<"\n"; return 0;}
