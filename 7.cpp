#include <iostream>

using namespace std;

class Account{

    private:
        string holder;
        double balance;
        static string Bank_Name;
        static float interest_rate;
    
    public:
        Account(string holder, double balance) : holder(holder), balance(balance) {}

        void Show_Balance() const{
            cout <<"BANK: " << Bank_Name << "\n" << holder << " account balance: " << balance << "$" << endl; 
        }

        void Deposit(double amount){
            balance += amount;
            cout << "Amount deposited successfully! " << holder <<  "'s updated balance is: " << balance << endl; 
        }

};

string Account::Bank_Name = "Meezan Bank";
float Account::interest_rate = 2.5;

int main(){

    Account A1("Hassan Ali", 3000.50);
    Account A2("Muaaz Raza", 3453.759);
    Account A3("Hunain", 4543.453);

    A1.Show_Balance();  //this function cannot modify the balance as it is constant.      
    A2.Show_Balance();  //this function cannot modify the balance as it is constant.  
    A3.Show_Balance();  //this function cannot modify the balance as it is constant.  

    A1.Deposit(150.67);
    A3.Deposit(200.34);

    return 0;
}