#include <iostream>
using namespace std;

class Body {
protected:
    string color, type, material;
public:
    Body(string c, string t, string m) {
        color = c;
        type = t;
        material = m;
    }

    void showBody() {
        cout << color << " " << type << " " << material << " ";
    }
};

class Vehicle {
protected:
    string name;
    Body b;
public:
    Vehicle(string n, string c, string t, string m) : b(c, t, m) {
        name = n;
    }
};

class Car : public Vehicle {
    int seating;
public:
    Car(string n, string c, string t, string m, int s)
        : Vehicle(n, c, t, m) {
        seating = s;
    }

    void display() {
        cout << name << " ";
        b.showBody();
        cout << seating << endl;
    }
};

class Truck : public Vehicle {
    float load;
public:
    Truck(string n, string c, string t, string m, float l)
        : Vehicle(n, c, t, m) {
        load = l;
    }

    void display() {
        cout << name << " ";
        b.showBody();
        cout << load << endl;
    }
};

int main() {
    Car c("Car1", "Red", "SUV", "Steel", 5);
    Truck t("Truck1", "Blue", "Heavy", "Iron", 1200);

    c.display();
    t.display();

    return 0;
}