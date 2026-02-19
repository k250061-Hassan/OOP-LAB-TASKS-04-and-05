#include <iostream>

using namespace std;

class Car{

    private:
        int speed = 0;

    public:
        void set_speed(int s){
            speed = s;
        }

        int show_speed() const{
            //speed += 10;    Error: constant function cannot modify the member varaible of class. 
            return speed;
        }

};

int main(){

    Car c1; c1.set_speed(100);
    cout << "Car Speed: " << c1.show_speed() << endl;

    return 0;
}

