#include <iostream>
using namespace std;

int main(){int n; if(!(cin>>n)) return 1; int original=n; long long rev=0; while(n){rev=rev*10+n%10; n/=10;} cout<<(original>=0&&original==rev?"Palindrome":"Not palindrome");}
