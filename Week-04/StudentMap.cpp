#include <iostream>
#include <map>
#include <string>
using namespace std;
int main(){map<int,string> students;int n,r;string name;if(!(cin>>n)||n<0)return 1;for(int i=0;i<n;i++){if(!(cin>>r))return 1;getline(cin>>ws,name);students[r]=name;}for(const auto& p:students)cout<<p.first<<" "<<p.second<<'\n';}
