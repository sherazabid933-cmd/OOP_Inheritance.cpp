#include <iostream>
using namespace std;

class Person {
protected:
    string name, address, phone_no;
};

class Employee : public Person {
protected:
    int eno;
    string ename;
};

class Manager : public Employee {
    string designation, dept_name;
    float salary;

public:
    void accept() {
        cout << "Enter name, address, phone: ";
        cin >> name >> address >> phone_no;
        cout << "Enter employee no and name: ";
        cin >> eno >> ename;
        cout << "Enter designation, department, salary: ";
        cin >> designation >> dept_name >> salary;
    }

    float getSalary() {
        return salary;
    }

    void display() {
        cout << name << " " << address << " " << phone_no << " ";
        cout << eno << " " << ename << " ";
        cout << designation << " " << dept_name << " " << salary << endl;
    }
};

int main() {
    int n, choice;
    cout << "Enter number of managers: ";
    cin >> n;

    Manager m[50];

    do {
        cout << "\n1.Accept\n2.Display Highest Salary\n3.Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            for (int i = 0; i < n; i++) {
                m[i].accept();
            }
        }
        else if (choice == 2) {
            int index = 0;
            for (int i = 1; i < n; i++) {
                if (m[i].getSalary() > m[index].getSalary()) {
                    index = i;
                }
            }
            cout << "Manager with highest salary:\n";
            m[index].display();
        }

    } while (choice != 3);

    return 0;
}