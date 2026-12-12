#include <iostream>
using namespace std;

int main(){int n; if(!(cin>>n)||n<=0||n>1000) return 1; double a[1000],sum=0; for(int i=0;i<n;i++){if(!(cin>>a[i])) return 1; sum+=a[i];} cout<<"Sum: "<<sum<<"\nAverage: "<<sum/n;}
