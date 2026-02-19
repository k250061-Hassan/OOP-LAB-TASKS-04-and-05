#include <iostream>

using namespace std;

class Branch {
private:
    string branchName;
    string city;

public:
    Branch(string name, string c) : branchName(name), city(c) {}

    string get_BranchName() const { return branchName; }
    string get_City() const { return city; }
};

class Account {
private:
    string accountHolder;
    double balance;
    Branch* branch;  
    static string bankName;
    static float interestRate;

public:
    Account(string name, double bal, Branch* b) : accountHolder(name), balance(bal), branch(b) {}

    void showBalance() const {
        cout << "Bank: " << bankName << " \t Rate: " << interestRate << "%" << endl;
        cout << "Holder: " << accountHolder << " \t Balance: $" << balance << endl;
        cout << "Branch: " << branch->get_BranchName() << " (" << branch->get_City() << ")" << endl;
        cout << "--------------------------------------------" << endl;
    }

    static void updateInterest(float newRate) {
        interestRate = newRate;
        cout << "Interest rate updated to " << interestRate << "% for all accounts.\n" << endl;
    }
};

string Account::bankName = "Meezan Bank";
float Account::interestRate = 2.5;

int main() {
   
    Branch b1("Main Campus", "Karachi");
    Branch b2("Blue Area", "Islamabad");

    Account accounts[3] = {
        Account("Hassan Ali", 5000.50, &b1),
        Account("Muaaz Raza", 7500.25, &b1),
        Account("Hunain", 4200.00, &b2)
    };

    for (int i = 0; i < 3; i++) {
        accounts[i].showBalance();
    }

    Account::updateInterest(3.8);

    cout << "--- Data After Interest Rate Change ---" << endl;
    for (int i = 0; i < 3; i++) {
        accounts[i].showBalance();
    }

    return 0;
}