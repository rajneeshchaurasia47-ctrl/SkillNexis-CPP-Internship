#include <iostream>
using namespace std;

int main(){double balance=0,amount; int choice; while(true){cout<<"1. Balance\n2. Deposit\n3. Withdraw\n4. Exit\n"; if(!(cin>>choice)) return 0; if(choice==4) break; if(choice==1) cout<<"Balance: "<<balance<<"\n"; else if(choice==2||choice==3){cout<<"Amount: "; if(!(cin>>amount)) return 0; if(amount<=0) cout<<"Invalid amount\n"; else if(choice==2) balance+=amount; else if(amount<=balance) balance-=amount; else cout<<"Insufficient balance\n";} else cout<<"Invalid choice\n";}}
