#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
const int SUBJECTS=5;
int total(const int marks[]){int sum=0;for(int j=0;j<SUBJECTS;j++)sum+=marks[j];return sum;}
bool passed(const int marks[]){for(int j=0;j<SUBJECTS;j++)if(marks[j]<40)return false;return true;}
char grade(double avg,bool pass){if(!pass)return 'F';if(avg>=90)return 'A';if(avg>=75)return 'B';if(avg>=60)return 'C';return 'D';}
int main(){int n,marks[100][SUBJECTS];string names[100];cout<<"Number of students: ";if(!(cin>>n)||n<1||n>100)return 1;for(int i=0;i<n;i++){cout<<"Student name: ";getline(cin>>ws,names[i]);cout<<"Enter five marks (0-100): ";for(int j=0;j<SUBJECTS;j++)if(!(cin>>marks[i][j])||marks[i][j]<0||marks[i][j]>100)return 1;}cout<<fixed<<setprecision(2);for(int i=0;i<n;i++){int t=total(marks[i]);double avg=double(t)/SUBJECTS;bool pass=passed(marks[i]);cout<<names[i]<<" | Total: "<<t<<"/500 | Average: "<<avg<<"% | Grade: "<<grade(avg,pass)<<" | "<<(pass?"PASS":"FAIL")<<"\n";}}
