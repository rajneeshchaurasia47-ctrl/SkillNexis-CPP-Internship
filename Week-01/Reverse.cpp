#include <iostream>
using namespace std;

int main(){int n; if(!(cin>>n)) return 1; long long rev=0; while(n){rev=rev*10+n%10; n/=10;} cout<<rev;}
