#include <iostream>

using namespace std;

class Department{

    private:
        string name;
        string code;
    
    public:
        Department(string n, string c) : name(n), code(c) {}

        string get_name(){
            return name;
        }
        string get_code(){
            return code;
        }

};

class Student{

    private:
        string name;
        int age;
        Department* Dept;

    public:
        Student(string name, int age, Department* d) : name(name), age(age), Dept(d) {}

        void display(){
            cout << "Name: " << name << "\t Age: " << age << endl;
            cout << "Department: " << Dept->get_name() << "\tCode: " << Dept->get_code() << endl;
            cout << "--------------------------" << endl;
        }

};

int main(){

    Department CS("AI", "SS1004");

    Student S1("Hassan", 20, &CS);
    Student S2("Hunain", 19, &CS);
    Student S3("Momin", 18, &CS);

    S1.display();
    S2.display();
    S3.display();
    
    return 0;
}