#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int countVowels(const string& s){int count=0;for(unsigned char c:s){c=tolower(c);if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')count++;}return count;}
int main(){string s;getline(cin,s);cout<<countVowels(s);}
