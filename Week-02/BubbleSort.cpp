#include <iostream>
#include <algorithm>
using namespace std;
void bubbleSort(int a[],int n){for(int i=0;i<n-1;i++)for(int j=0;j<n-i-1;j++)if(a[j]>a[j+1])swap(a[j],a[j+1]);}
int main(){int a[100],n;if(!(cin>>n)||n<1||n>100)return 1;for(int i=0;i<n;i++)if(!(cin>>a[i]))return 1;bubbleSort(a,n);for(int i=0;i<n;i++)cout<<a[i]<<" ";}
