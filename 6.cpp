#include <iostream>

using namespace std;

class Player{

    private:
        string name;
        static int player_count;
    
    public:
        Player(string name) : name(name) {
            player_count++;
            cout << name << " joins the server." << endl;
        }

        ~Player(){
            player_count--;
            cout << name << " leaves the server." << endl;
        }

        static void display(){
            cout << "Total players: " << player_count << endl; 
        }

};

int Player::player_count = 0;

int main(){

    cout << "---MAIN SERVER---" << endl;
    Player::display();  // player count = 0

    Player P1("Doom Guy");
    Player P2("Master Chef");
    Player P3("Blood Revan");

    Player::display();  // 3 objects are created so player count is 3

    {
        cout << "Test by creating objects inside a block" << endl;
        Player P4("Random Guy");    //player count incremented to 4
        Player::display();
    }   // as the block of code ended, player count decremented to 3 again

    cout << "---MAIN SERVER---" << endl;
    Player::display();

    return 0;
}