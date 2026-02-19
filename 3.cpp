#include <iostream>

using namespace std;

class BankAccount{

    private:
        static float interest_Rate;

    public:
        void show_rate () const {
            cout << "Interest rate: " << interest_Rate << endl;
        }

        static void change_rate(float rate){
            interest_Rate = rate;
        }
        
    };
    
    float BankAccount::interest_Rate = 2.5;
    
int main(){
        
        BankAccount A1, A2, A3;
       
        cout << "---Initial Rates--- \n";
        A1.show_rate();
        A2.show_rate();
        A3.show_rate();

        BankAccount::change_rate(3.5);
        cout << "Interest rate changed for all objects!" << endl;
        
        A1.show_rate();
        A2.show_rate();
        A3.show_rate();

    return 0;
}