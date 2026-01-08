#include<iostream>
using namespace std;
int main(){
    int months;
    double annualtax;
    double balance;
    
    cout<<"Enter initial balance"<<endl;
    cin>>balance;
    cout<<"Enter annual tax %"<<endl;
    cin>>annualtax;
    cout<<"Enter total number of months"<<endl;
    cin>>months;
    
    double deposits[100];
    double withdrawal[100];
    double tax[100];
    
    double totaldeposits=0;
    double totalwithdrawal=0;
    double totaltax=0;
    
    double monthlytax=annualtax/12/100;
    
    for(int i=0;i<months;i++){
        cout<<"months"<<i+1<<endl;
    
    
    do{
        cout<<"Enter the deposit amount for the current month"<<endl;
        cin>>deposits [i];
    
    }while(deposits[i]<0);
    
    balance+=deposits[i];
    totaldeposits+=deposits[i];
    
    do{
        cout<<"Enter the withdrawal amount for the current month"<<endl;
        cin>>withdrawal[i];
        
    }while(withdrawal[i]<0);
    
    balance-=withdrawal[i];
    totalwithdrawal+=withdrawal[i];
    
    tax[i]=balance*monthlytax;
    balance-=tax[i];
    totaltax+=tax[i];
    
     cout << "\n----- Total Summary -----\n";
    cout << "Total Balance: " << balance << endl;
    cout << "Total Deposited: " << totaldeposits << endl;
    cout << "Total Withdrawal: " << totalwithdrawal << endl;
    cout << "Total Tax Deducted: " << totaltax << endl;
    
    }
}