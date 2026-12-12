#include <iostream>
#include <map>
#include <string>
using namespace std;
int main(){map<string,int> ages;int n,age;string name;if(!(cin>>n)||n<0)return 1;for(int i=0;i<n;i++){getline(cin>>ws,name);if(!(cin>>age)||age<0)return 1;ages[name]=age;}for(const auto& p:ages)cout<<p.first<<" "<<p.second<<'\n';}
