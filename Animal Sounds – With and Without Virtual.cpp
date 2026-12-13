
#include <iostream>
using namespace std;

class Animal {
public:
    void sound() {
        cout << "Some sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows" << endl;
    }
};

class Cow : public Animal {
public:
    void sound() {
        cout << "Cow moos" << endl;
    }
};

int main() {
    Dog d;
    Cat c;
    Cow w;

    Animal* animals[3] = {&d, &c, &w};

    for (int i = 0; i < 3; i++) {
        animals[i]->sound();
    }

    return 0;
}
