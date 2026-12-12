#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){string s;getline(cin,s);ofstream out("sample.txt");if(!out)return 1;out<<s<<'\n';out.close();if(!out)return 1;ifstream in("sample.txt");if(!in)return 1;while(getline(in,s))cout<<s<<'\n';}
