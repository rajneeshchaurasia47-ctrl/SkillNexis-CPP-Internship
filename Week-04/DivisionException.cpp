#include <iostream>
#include <stdexcept>
using namespace std;
double divide(double a,double b){if(b==0)throw invalid_argument("Division by zero");return a/b;}
int main(){double a,b;if(!(cin>>a>>b))return 1;try{cout<<divide(a,b);}catch(const exception& e){cout<<e.what();}}
