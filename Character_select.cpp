/*
1. Character Creator (like a mini RPG setup)

Skills: classes, attributes, methods, user input
Description:
Create a program where users create a character with stats (name, health, strength, class type).
Add a method to “attack” or “train” to increase stats.

Bonus: add multiple character types using class inheritance.
*/

#include <iostream>

using namespace std;

class Character
{
    string name;
    int health;
    int strength;
    string class_type;

public:
    Character(string new_class, string new_name, int new_health, int new_strength);
;
    void printStats() {
        cout << "\n--- Character Stats ---\n";
        cout << "Name: " << name << "\n";
        cout << "Class: " << class_type << "\n";
        cout << "Health: " << health << "\n";
        cout << "Strength: " << strength << "\n";
        cout << "--------------------------------" << "\n";
        cout << "\n";
    }

    void attack();
    void train();
};
void Character::attack() {
    health = health + 10;
}

void Character::train() {
    strength = strength + 10;
}

Character::Character(string new_class, string new_name, int new_health, int new_strength)
{
    class_type = new_class;
    name = new_name;
    health = new_health;
    strength = new_strength;
}

class Enemy {
    string name;
    int health;
    int strength;
    

    public:
        Enemy(string new_name, int new_health, int strength );
};

int main()
{
    string World;
    int target = 1;
    int number;
    string name;
    string class_type;
    int selected_health;
    int selected_strength;
    bool valid;

    cout << "Welcome to the Wonderful world of " << "\n";
    cin >> World;

    cout << "You will now be taken to the character creator" << "\n";
    cout << "Press 1 to continue!" << "\n";
    cin >> number;

    while (number != 1)
    {
        cout << "Please enter a 1 to continue:" << "\n";
        cin >> number;
    }

    cout << "Welcome to the character creator" << "\n";

    cout << "" << "\n";

    cout << "Provide your character's name : " << "\n";
    cin >> name;

    cout << "Choose your starting class :" << "\n";
    cout << "Warrior" << "\n";
    cout << "Mage" << "\n";
    cout << "Assassin" << "\n";

    valid = false;
    while (valid == false)
    {

        cin >> class_type;

        if (class_type == "Warrior")
        {
            selected_health = 100;
            selected_strength = 80;
            valid = true;
        }
        else if (class_type == "Mage")
        {
            selected_health = 80;
            selected_strength = 50;
            valid = true;
        }
        else if (class_type == "Assassin")
        {
            selected_health = 50;
            selected_strength = 100;
            valid = true;
        }
        else
        {
            cout << "Invalid class_type" << "\n";
            cout << "Please enter a valid class type:" << "\n";
        }
    }

    Character mainCharacter( class_type, name, selected_health, selected_strength);

    mainCharacter.printStats();

    cout << "Welcome to the world of " << World << "\n";


    int Selector;
    bool valid2;

    valid2 = false;
    while (valid2 == false)
    {
        cout << "What would you like to do?" << "\n";

        cout << "1. Attack" << "\n";
        cout << "2. Train" << "\n";
        cout << "3. View Stats" << "\n";
        cout << "4. Quit" << "\n";
        cin >> Selector;

        if (Selector == 1)
        {
            cout << "\n";
            cout << name << " has returned from a ferocious battle!! +10 health!" << "\n";
            cout << "\n";
            mainCharacter.attack();
            valid2 = false;
        }
        else if (Selector == 2)
        {
            cout << "\n";
            cout << name << " had trained vigorously with Master Emmanuel!! +10 strength!" << "\n";
            cout << "\n";
            mainCharacter.train();
            valid2 = false;
        }
        else if (Selector == 3)
        {
            mainCharacter.printStats();
            valid2 = false;
        }
        else if (Selector == 4) {
            cout << "Thank you so much for playing!!";
            break;
        }
    }

}