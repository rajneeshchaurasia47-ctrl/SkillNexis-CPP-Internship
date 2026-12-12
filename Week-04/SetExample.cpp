#include <iostream>
#include <set>
using namespace std;
int main(){set<int> values;int n,x;if(!(cin>>n)||n<0)return 1;for(int i=0;i<n;i++){if(!(cin>>x))return 1;values.insert(x);}for(int a:values)cout<<a<<" ";}
