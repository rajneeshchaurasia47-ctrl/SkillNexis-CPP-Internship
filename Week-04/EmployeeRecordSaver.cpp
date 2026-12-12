#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;
struct Employee{string name;double salary;};
class Records{
 map<int,Employee> employees;
 const string path="employees.txt";
public:
 bool load(){ifstream in(path);if(!in)return true;int id;Employee e;while(in>>id){if(!(in>>quoted(e.name)>>e.salary)||id<=0||e.name.empty()||!isfinite(e.salary)||e.salary<0||employees.count(id))return false;employees[id]=e;}return in.eof();}
 bool add(int id,const string& name,double salary){if(id<=0||name.empty()||!isfinite(salary)||salary<0||employees.count(id)){cout<<"Invalid or duplicate record\n";return false;}ofstream out(path,ios::app);if(!out){cout<<"Cannot open file\n";return false;}out<<id<<" "<<quoted(name)<<" "<<setprecision(17)<<salary<<'\n';out.close();if(!out){cout<<"Write failed\n";return false;}employees[id]={name,salary};cout<<"Saved\n";return true;}
 void display(int id,const Employee& e)const{cout<<id<<" | "<<e.name<<" | "<<fixed<<setprecision(2)<<e.salary<<'\n';}
 void list()const{if(employees.empty())cout<<"No records\n";for(const auto& p:employees)display(p.first,p.second);}
 void search(int id)const{auto it=employees.find(id);if(it==employees.end())cout<<"Not found\n";else display(it->first,it->second);}
};
int main(){Records records;if(!records.load()){cerr<<"Invalid records file\n";return 1;}int choice,id;double salary;string name;while(true){cout<<"1 Add\n2 List\n3 Search\n4 Exit\n";if(!(cin>>choice)||choice==4)break;switch(choice){case 1:cout<<"ID: ";if(!(cin>>id))return 1;cout<<"Name: ";getline(cin>>ws,name);cout<<"Salary: ";if(!(cin>>salary))return 1;records.add(id,name,salary);break;case 2:records.list();break;case 3:cout<<"ID: ";if(!(cin>>id))return 1;records.search(id);break;default:cout<<"Invalid choice\n";}}}
