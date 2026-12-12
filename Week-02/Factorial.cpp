#include <iostream>
using namespace std;
unsigned long long factorial(int n){return n<=1?1:n*factorial(n-1);}
int main(){int n;if(!(cin>>n)||n<0||n>20){cout<<"Enter 0 to 20";return 1;}cout<<factorial(n);}
