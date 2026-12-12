#include <iostream>
using namespace std;

int main(){int n; if(!(cin>>n)) return 1; bool prime=n>=2; for(int i=2;prime&&i<=n/i;i++) if(n%i==0) prime=false; cout<<(prime?"Prime":"Not prime");}
