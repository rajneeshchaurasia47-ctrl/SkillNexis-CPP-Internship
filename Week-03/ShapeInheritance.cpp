#include <iostream>
using namespace std;
class Shape{public:virtual double area()const=0;virtual ~Shape()=default;};
class Rectangle:public Shape{double l,w;public:Rectangle(double a,double b):l(a),w(b){} double area()const override{return l*w;}};
class Circle:public Shape{double r;public:Circle(double x):r(x){} double area()const override{return 3.141592653589793*r*r;}};
int main(){Rectangle r(4,5);Circle c(3);Shape* shapes[]={&r,&c};for(auto s:shapes)cout<<s->area()<<'\n';}
