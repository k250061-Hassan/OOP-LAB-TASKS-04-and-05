#include <iostream>

using namespace std;

class Engine{

    private:
        int horsepower;
    
    public:
       Engine(int hp): horsepower(hp) {}

       int gethp() const{
        return horsepower;
       }

};

class Car{

    private:
        string model;
        Engine E;   //composition

    public:
        
        Car(string model, int hp) : model(model), E(hp) {}

        void Display(){
            cout << "Car Model: " << model << endl;
            cout << "Horse Power: " << E.gethp() << "HP" << endl;
            cout << "-----------------------" << endl;
        }

};

int main(){

    Car C1("BMW M5 Competition", 650);
    Car C2("Mercedes AMG C63 W204", 500);
    Car C3("Nissan GT-R R35 Nismo", 600);

    C1.Display();
    C2.Display();
    C3.Display();
    
    return 0;
}