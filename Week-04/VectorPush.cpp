#include <iostream>
#include <vector>
using namespace std;
int main(){vector<int> v;int x;for(int i=0;i<5;i++){if(!(cin>>x))return 1;v.push_back(x);}for(int a:v)cout<<a<<" ";}
