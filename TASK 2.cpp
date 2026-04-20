#include <iostream>
using namespace std;

class Person {
protected:
    string name, address;
public:
    void getPerson() {
        cout << "Enter name and address: ";
        cin >> name >> address;
    }
};

class Job {
protected:
    int id;
    float salary;
public:
    void getJob() {
        cout << "Enter id and salary: ";
        cin >> id >> salary;
    }
};

class Employee : public Person, public Job {
public:
    void display() {
        cout << "Name: " << name << endl;
        cout << "Address: " << address << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee e;
    e.getPerson();
    e.getJob();
    e.display();
    return 0;
}