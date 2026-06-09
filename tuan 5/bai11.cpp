#include <iostream>
using namespace std;

class Animal {
public:
    virtual void say() const = 0;
    virtual ~Animal() {}
};

class Person : public Animal {
public:
    void say() const override {
        cout << "Person say: noi\n";
    }
};

class Cat : public Animal {
public:
    void say() const override {
        cout << "Cat say: mew\n";
    }
};

class Cow : public Animal {
public:
    void say() const override {
        cout << "Cow say: moo\n";
    }
};

class Dog : public Animal {
public:
    void say() const override {
        cout << "Dog say: go\n";
    }
};

int main() {
    Person person;
    Cat cat;
    Cow cow;
    Dog dog;
    Animal* animals[] = {&person, &cat, &cow, &dog};

    for (Animal* animal : animals) {
        animal->say();
    }

    return 0;
}
