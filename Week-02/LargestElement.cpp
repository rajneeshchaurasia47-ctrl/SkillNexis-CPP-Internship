#include <iostream>
using namespace std;
int largest(const int a[],int n){int m=a[0];for(int i=1;i<n;i++)if(a[i]>m)m=a[i];return m;}
int main(){int a[100],n;if(!(cin>>n)||n<1||n>100)return 1;for(int i=0;i<n;i++)if(!(cin>>a[i]))return 1;cout<<largest(a,n);}
