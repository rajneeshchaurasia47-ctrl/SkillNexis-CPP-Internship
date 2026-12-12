#include <iostream>
#include <string>
using namespace std;
class Student{string name;double marks;public:Student(string n,double m):name(n),marks(m){} void display()const{cout<<name<<" : "<<marks<<'\n';}};
int main(){string n;double m;getline(cin,n);if(!(cin>>m)||m<0||m>100)return 1;Student s(n,m);s.display();}
