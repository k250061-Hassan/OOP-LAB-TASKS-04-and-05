#include <iostream>

using namespace std;

class Weapon{

    private:
        string weapon_name;
        int damage;

    public:
        Weapon(string wname = "Fists", int d = 5) : weapon_name(wname), damage(d) {}

        string getwname() const { return weapon_name; }
        int getdamage() const { return damage; }

};

class Player{

    private:
        string name;
        int health;
        Weapon weapon;
        static int active_players;

    public:
        Player(string name, int h, string wname, int d) : name(name), health(h), weapon(wname, d){
            active_players++;
        }

        ~Player(){
            active_players--;
            cout << name << " has been removed from the session" << endl;
        }

        void Show_Status() const {
            cout << "PLayer: " << name << " \tHealth: " << health << endl;
            cout << "Equipped weapon: " << weapon.getwname() << "\tDamage: " << weapon.getdamage() << endl;
            cout << "----------------------------------" << endl;
        }

        static void show_ActivePlayers(){
            cout << "Current Active PLayers: " << active_players << endl;
        }

};

int Player::active_players = 0;

int main(){

    Player::show_ActivePlayers();

    cout << "---Current Players in the game---" << endl;
    Player players[3] = {
        Player("Hassan", 100, "AK47", 15),
        Player("Hunain", 100, "M416", 20),
        Player("Momin", 100, "Combat Knife", 10)
    };

    for(int i=0; i<3; i++){
        players[i].Show_Status();
    }

    Player::show_ActivePlayers();

    {
        cout << "---Guest Player Joins--- " << endl;
        Player guest("Unknown", 200, "Sniper", 90);
        guest.Show_Status();
        Player::show_ActivePlayers();
        cout << "---Guest Players Leaves---" << endl;
    }

    cout << "---BACK IN MAIN GAME---" << endl;
    Player::show_ActivePlayers();

    return 0;
}