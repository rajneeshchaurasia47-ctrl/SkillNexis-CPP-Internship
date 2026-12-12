#include <iostream>
using namespace std;
class Employee{double basic,allowance,deduction;public:Employee(double b,double a,double d):basic(b),allowance(a),deduction(d){} double salary()const{return basic+allowance-deduction;}};
int main(){double b,a,d;if(!(cin>>b>>a>>d)||b<0||a<0||d<0||d>b+a)return 1;Employee e(b,a,d);cout<<"Net salary: "<<e.salary()<<'\n';}
