#include<iostream>
using namespace std;

int main() {
    int choice;
    float balance=1000,amount;
    do
    {
      cout<<"\n==== BANK MANAGMENT SYSTEM ====";
      cout<<"\n1.Check Balance";
      cout<<"\n2.Deposit Money";
      cout<<"\n3.Withdraw Money";
      cout<<"\n4.Exit";
      cout<<"\n\n Enter Your Choice:";
      cin>>choice;
      switch(choice)
      {
        case 1:
        cout<<"\n Your Balance is Rs."<<balance;
        break;
        case 2:
        cout<<"\n Enter deposit amount:";
        cin>>amount;
        if(amount>0)
        {
            balance = balance + amount;
            cout<<"\nMoney Deposited Successfully!";
        }
        else
        {
            cout<<"\nInvalid Amount!";
        }
        break;
        case 3:
        cout<<"\nEnter Withdrawal Amount!";
        cin>>amount;
        if(amount>0 && amount<=balance)
        {
            balance = balance - amount;
            cout<<"\nMoney Withdrawal Successfully!";
        }
        else
        {
            cout<<"\nInsufficient Balance Or Invalid Amount!";
        }
        break;
        case 4:
        cout<<"\nThank You for using Our Bank!";
        break;
        defult:
        cout<<"\nInvalid Choice!";
    }
}
while(choice!=4);
}
      

    