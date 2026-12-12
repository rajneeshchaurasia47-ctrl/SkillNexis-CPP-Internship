#include <iostream>
#include <algorithm>
using namespace std;
void reverseArray(int a[],int n){for(int i=0;i<n/2;i++)swap(a[i],a[n-1-i]);}
int main(){int a[100],n;if(!(cin>>n)||n<1||n>100)return 1;for(int i=0;i<n;i++)if(!(cin>>a[i]))return 1;reverseArray(a,n);for(int i=0;i<n;i++)cout<<a[i]<<" ";}
