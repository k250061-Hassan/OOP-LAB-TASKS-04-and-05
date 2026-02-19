#include <iostream>

using namespace std;

class Book{

    private:
        string title;
        double price;

    public:
        Book(string title, double price) : title(title), price(price) {}
        
        void Display(){
            cout << "Title: " << title << "\t Price: " << price << "$" << endl;
        }
};

int main(){

    Book books[5] = {
            Book{"Rich Dad Poor Dad", 300.00}, Book{"Phsycology of Money", 250.75},
            Book{"C++ Priemer", 400.50}, Book{"1984", 200.00}, Book{"The Hobbit", 275.00}
    };

    for(int i=0; i<5; i++){
        books[i].Display();
    }

    return 0;
}