#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){int n,x;if(!(cin>>n)||n<0||n>100000)return 1;vector<int> v;for(int i=0;i<n;i++){if(!(cin>>x))return 1;v.push_back(x);}sort(v.begin(),v.end());for(int a:v)cout<<a<<" ";}
