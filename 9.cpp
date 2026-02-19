#include <iostream>

using namespace std;

class Project{

    private:
        string title;
        int duration;       //in hours

    public:
        Project(string title, int d) : title(title), duration(d) {}

        string get_title() { return title; }
        int get_duration() { return duration; }

};

class Employee{

    private:
        string name;
        double salary;
        static float tax_rate;
        Project* project;

    public:
        Employee(string n, double s, Project* P) : name(n), salary(s), project(P) {}

        string Get_name() { return name; }
        double Get_salary() { return salary; }
        static float Get_trate() { return tax_rate; }
        
        void Net_salary() {     //this functon cannot be constant because we are modifying the salary member
            salary -= salary * ( tax_rate / 100 );
        }

        static void change_taxRate(float r){
            Employee::tax_rate = r;
        }

        void Display() const{
            cout << "----Employee Details----" << endl;
            cout << "Name: " << name << " \t Salary: " << salary << "$" << endl;
            cout << "Project: " << project->get_title() << " \t Duration: " << project->get_duration() << endl;
        }

};

float Employee::tax_rate = 2.5;

int main(){

    Project P1("App Dev", 3);
    Project P2("Web Dev", 3.5);

    Employee employees[3]= {
        Employee("Hassan", 500.50, &P1),
        Employee("Hunain", 550.00, &P2),
        Employee("Momin", 490.70, &P1)
    };

    cout << "Current tax rate: " << Employee::Get_trate() << endl;

    for(int i=0; i<3; i++){
        employees[i].Net_salary();
        employees[i].Display();
    }

    cout << "---Changing Tax Rate---" << endl;
    Employee::change_taxRate(5.00);
    cout << "New tax rate: " << Employee::Get_trate() << endl;

    for(int i=0; i<3; i++){
        employees[i].Net_salary();
        cout << employees[i].Get_name() << "'s Net Salary: " << employees[i].Get_salary() << endl;
    }

    return 0;
}