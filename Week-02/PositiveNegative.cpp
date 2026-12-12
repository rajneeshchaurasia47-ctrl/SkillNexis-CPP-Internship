#include <iostream>
using namespace std;
void countNumbers(const int a[],int n){int p=0,m=0,z=0;for(int i=0;i<n;i++){if(a[i]>0)p++;else if(a[i]<0)m++;else z++;}cout<<"Positive: "<<p<<" Negative: "<<m<<" Zero: "<<z;}
int main(){int a[100],n;if(!(cin>>n)||n<1||n>100)return 1;for(int i=0;i<n;i++)if(!(cin>>a[i]))return 1;countNumbers(a,n);}
