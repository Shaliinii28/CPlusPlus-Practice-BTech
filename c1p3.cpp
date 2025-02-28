#include <iostream>
using namespace std;
class BankAccout{
    private:
      string name, accountType;
     long int accountNo;
     double balance;

     public:
     void init(){
        cout<<"Enter depositer name: ";
        cin>>name;
        cout<<"Enter account no: ";
        cin>>accountNo;
        cout<<"Enter account type: ";
        cin>>accountType;
        cout<<"Enter account balance: ";
        cin>>balance;
     }
     void deposit(){
         double temp;
         cout<<"Enter the amount to deposit: ";
         cin>>temp;
         balance+=temp;
         cout<<"Your current balance is: "<<balance;
     }
     void withdraw(){
         double temp;
         cout<<"Your current balance is: "<<balance;
         cout<<"\nEnter the amount you want to withdraw: ";
         cin>>temp;
         if(temp>balance){
             cout<<"Not enough balance";
             exit(1);
         }
         balance-=temp;
         cout<<"Account balance is: "<<balance;
     }
     void accountDetails(){
         cout<<"\nDepositor name: "<< name;
         cout<<"\nAccout balance: "<<balance;
     }     
};
int main(){
	cout<<"Name: Birashalynee Suthahar\n";
	cout<<"Roll No.: 31\n";
	cout<<"Register No.: 20220031\n \n";
    int choice;
   BankAccout userAccount;
   userAccount.init();
   while(choice<4){
        cout<<"\nEnter: \n1-To deposit cash \n2-To withdraw money \n3-To view account details \n4-To cancel \n";
   cin>>choice;
   switch (choice)
   {
   case 1:
       userAccount.deposit();
       break;
   
   case 2: userAccount.withdraw();
       break;
   
   case 3: userAccount.accountDetails();
       break;
   case 4: exit(1);
        break;
} cout<<"\n";

   }

}