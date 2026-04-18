#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Person {
protected:
    string name;
    string email;

public:
    Person(string name = "Bob", string email = "Bob@bob.com"){
        this->name = name;
        this->email = email;
    }
    virtual void printprofile() {
        cout << "Person is named " << name << " with email  " << email << endl;
    }
};
class Student : public Person {
private:
    int studentid;
    string major;
public:
    Student(string name = "Matthew", string email = "mpinto1@terpmail.umd.edu", int studentid = 12345, string major = "Biocomp") : Person(name, email){
        this->studentid = studentid;
        this->major = major;
    }
    void printprofile() override {
        cout << "Person is named " << name << " with email  " << email << " and student id " << studentid << "and major " << major << endl;
    }
};
class Professor : public Person {
private: 
    int employeeid;
    string department;
public:
    Professor(string name ="Kyunghun", string email = "leekh3@umd.edu", int employeeid =67890, string department = "The best"): Person(name ,email){
        this->employeeid = employeeid;
        this->department = department;
    }
    void printprofile() override {
        cout << "Person is named " << name << " with email  " << email << " and employee id " << employeeid << "and department " << department << endl;
    }
};
int main() {
    Person Bob("Bob", "bob@example.com");
    Student Matthew("Matthew", "mpinto@terpmail.umd.edu", 91919, "Biocomp");
    Professor Kyunghun("Kyunghun", "leekh@umd.edu", 12345, "Bioengineering");

    Bob.printprofile();
    Matthew.printprofile();
    Kyunghun.printprofile();

    cout <<"\n\n";
    
    vector<Person*> people;
    people.push_back(new Person);
    people.push_back(new Student);
    people.push_back(new Professor);

    for (Person* s: people){
        s->printprofile();
        delete s;
    }
    
    return 0;
}