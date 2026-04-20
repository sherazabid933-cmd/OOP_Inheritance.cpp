#include <iostream>
using namespace std;

class Animal {
protected:
    string petName, specieName, food;
    float weight;
public:
    Animal(string p, string s, float w, string f) {
        petName = p;
        specieName = s;
        weight = w;
        food = f;
    }
};

class Snake : public Animal {
    float length;
    bool isPoisonous;
public:
    Snake(string p, string s, float w, string f, float l, bool ip)
        : Animal(p, s, w, f) {
        length = l;
        isPoisonous = ip;
    }

    void display() {
        cout << petName << " " << specieName << " " << weight << " " << food << " ";
        cout << length << " " << isPoisonous << endl;
    }
};

class Lion : public Animal {
    int numberFeet;
    float speed;
    bool isDangerous;
public:
    Lion(string p, string s, float w, string f, int nf, float sp, bool id)
        : Animal(p, s, w, f) {
        numberFeet = nf;
        speed = sp;
        isDangerous = id;
    }

    void display() {
        cout << petName << " " << specieName << " " << weight << " " << food << " ";
        cout << numberFeet << " " << speed << " " << isDangerous << endl;
    }
};

class Eagle : public Animal {
    float wingspan;
    float flyingSpeed;
    bool canHunt;
public:
    Eagle(string p, string s, float w, string f, float ws, float fs, bool ch)
        : Animal(p, s, w, f) {
        wingspan = ws;
        flyingSpeed = fs;
        canHunt = ch;
    }

    void display() {
        cout << petName << " " << specieName << " " << weight << " " << food << " ";
        cout << wingspan << " " << flyingSpeed << " " << canHunt << endl;
    }
};

int main() {
    Snake s("S1", "Snake", 5.5, "Meat", 2.3, true);
    Lion l("L1", "Lion", 190, "Meat", 4, 80, true);
    Eagle e("E1", "Eagle", 6.5, "Meat", 2.0, 120, true);

    s.display();
    l.display();
    e.display();

    return 0;
}