#include <iostream>
using namespace std;

class Student {
protected:
    float m1, m2, m3;
public:
    void getMarks() {
        cout << "Enter marks of 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }
};

class Result : public Student {
protected:
    float total;
public:
    void calculateTotal() {
        total = m1 + m2 + m3;
    }
};

class Percentage : public Result {
    float per;
public:
    void calculatePercentage() {
        per = total / 3;
    }

    void display() {
        cout << "Total: " << total << endl;
        cout << "Percentage: " << per << endl;
    }
};

int main() {
    Percentage p;
    p.getMarks();
    p.calculateTotal();
    p.calculatePercentage();
    p.display();
    return 0;
}