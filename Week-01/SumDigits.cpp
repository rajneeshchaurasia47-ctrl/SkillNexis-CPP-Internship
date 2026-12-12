#include <iostream>
using namespace std;

int main(){int n; if(!(cin>>n)) return 1; int sum=0; while(n){int digit=n%10; sum+=digit<0?-digit:digit; n/=10;} cout<<sum;}
