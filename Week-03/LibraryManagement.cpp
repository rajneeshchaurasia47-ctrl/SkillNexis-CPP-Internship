#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Book{
 int id; string title; bool issued=false;
public:
 Book(int i,string t):id(i),title(t){}
 int getId()const{return id;}
 bool issue(){if(issued)return false;issued=true;return true;}
 bool giveBack(){if(!issued)return false;issued=false;return true;}
 void display()const{cout<<id<<" | "<<title<<" | "<<(issued?"Issued":"Available")<<'\n';}
};
class Library{
 vector<Book> books;
 Book* find(int id){for(auto& b:books)if(b.getId()==id)return &b;return nullptr;}
public:
 void add(int id,string title){if(id<=0||title.empty()||find(id)){cout<<"Invalid or duplicate book\n";return;}books.emplace_back(id,title);cout<<"Added\n";}
 void list()const{if(books.empty())cout<<"No books\n";for(const auto& b:books)b.display();}
 void search(int id){auto b=find(id);if(b)b->display();else cout<<"Book not found\n";}
 void issue(int id){auto b=find(id);cout<<(b?(b->issue()?"Issued":"Already issued"):"Book not found")<<'\n';}
 void giveBack(int id){auto b=find(id);cout<<(b?(b->giveBack()?"Returned":"Not issued"):"Book not found")<<'\n';}
};
int main(){Library lib;int c,id;string title;while(true){cout<<"1 Add\n2 List\n3 Search\n4 Issue\n5 Return\n6 Exit\n";if(!(cin>>c)||c==6)break;if(c==2){lib.list();continue;}if(c<1||c>5){cout<<"Invalid choice\n";continue;}cout<<"Book ID: ";if(!(cin>>id))return 1;switch(c){case 1:cout<<"Title: ";getline(cin>>ws,title);lib.add(id,title);break;case 3:lib.search(id);break;case 4:lib.issue(id);break;case 5:lib.giveBack(id);break;}}}
