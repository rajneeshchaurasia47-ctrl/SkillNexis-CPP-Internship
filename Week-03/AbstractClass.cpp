#include <iostream>
using namespace std;
class Animal{public:virtual void sound()const=0;virtual ~Animal()=default;};
class Dog:public Animal{public:void sound()const override{cout<<"Bark\n";}};
int main(){Dog d;Animal& a=d;a.sound();}
