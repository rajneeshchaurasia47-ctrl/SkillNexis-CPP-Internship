#include <iostream>
using namespace std;

int main(){double a,b; char op; cout<<"Enter expression: "; if(!(cin>>a>>op>>b)) return 1; switch(op){case '+': cout<<a+b; break; case '-': cout<<a-b; break; case '*': cout<<a*b; break; case '/': if(b==0) cout<<"Division by zero"; else cout<<a/b; break; default: cout<<"Invalid operator";}}
