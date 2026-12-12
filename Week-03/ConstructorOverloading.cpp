#include <iostream>
using namespace std;
class Box{int length,width;public:Box():length(1),width(1){} Box(int s):length(s),width(s){} Box(int l,int w):length(l),width(w){} void display()const{cout<<length<<" x "<<width<<'\n';}};
int main(){Box a,b(5),c(4,6);a.display();b.display();c.display();}
