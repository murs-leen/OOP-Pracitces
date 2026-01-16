#include<iostream>
#include<cstring> // Use <cstring> for strlen and strcpy_s
using namespace std;

class Hero {
   char* name; // Dynamic array to store the name
   int level;
   int health;

public:
   // Default constructor
   Hero() : level(0), health(0) {
       cout << "Default constructor!" << endl;
       name = new char[100]; // Allocate memory for name
       name[0] = '\0';       // Initialize with an empty string
   }

   // Parameterized constructor
   Hero(int level, int health) {
       this->level = level;
       this->health = health;
       cout << "Parameterized constructor!" << endl;
       name = new char[100]; // Ensure memory is allocated for the name
       name[0] = '\0';       // Initialize with an empty string
   }

   // Copy constructor (Deep Copy)
   Hero(const Hero& obj) {
       cout << "Custom Copy constructor!" << endl;
       name = new char[strlen(obj.name) + 1]; // Allocate memory
       strcpy_s(name, strlen(obj.name) + 1, obj.name); // Deep copy
       health = obj.health;
       level = obj.level;
   }

   // Set Name (Deep Copy)
   void setName(const char* newName) {
       delete[] name; // Free old memory
       name = new char[strlen(newName) + 1]; // Allocate new memory
       strcpy_s(name, strlen(newName) + 1, newName); // Copy new name
   }

   // Display function
   void display() {
       cout << "Name: " << name << endl;
       cout << "Level: " << level << endl;
       cout << "Health: " << health << endl;
   }

   // Destructor
   ~Hero() {
       delete[] name; // Free dynamically allocated memory
       cout << "Destructor called~" << endl;
   }
};

int main() {
   char name[] = "mursleen";

   // Create a Hero object using the parameterized constructor
   Hero h1(2, 50);
   h1.setName(name); // Set the name for h1

   // Create a copy of h1 using the copy constructor
   Hero h2(h1);

   // Display both objects
   h1.display();
   h2.display();

   return 0;
}
