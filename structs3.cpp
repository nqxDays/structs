#include <iostream>
#include <string>

using namespace std;

struct Animal {
    string name;    
    string classType;
    string nickname;  
};


void fillAnimal(Animal& a) 
{
    cout << "Enter animal name: ";
    getline(cin, a.name);
    cout << "Enter class: ";
    getline(cin, a.classType);
    cout << "Enter nickname: ";
    getline(cin, a.nickname);
}

void printAnimal(const Animal& a) 
{
    cout << "\nAnimal information:" << endl;
    cout << "Name: " << a.name << endl;
    cout << "Class: " << a.classType << endl;
    cout << "Nickname: " << a.nickname << endl;
}


void makeSound(const Animal& a) 
{
    cout << a.nickname << " says: ";
    if (a.name == "Dog") {
        cout << "Woof!" << endl;
    }
    else if (a.name == "Cat") {
        cout << "Meow!" << endl;
    }
    else if (a.name == "Cow") {
        cout << "Moo!" << endl;
    }
    else {
        cout << "Some animal sound!" << endl;
    }
}

int main() 
{
    Animal myAnimal;

    fillAnimal(myAnimal);
    printAnimal(myAnimal);
    makeSound(myAnimal);

    return 0;
}