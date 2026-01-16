#include<iostream>
using namespace std;
class MyClass {
public:
    int x = 0;
    MyClass(){};

    MyClass* setX(int val) { // ❌ returns by value (a copy)
        x = val;
        return this;       // returning a copy
    }
    MyClass(const MyClass& other){
        cout <<"Copy construcotr called" << endl;
    }
    void setY() {
        x += 10;     // another copy
    }

    void show() { cout << "x = " << x << endl; }
};

int main() {
    MyClass obj;
    obj.setX(5)->setY(); // ❌ works on a copy, not on obj
    obj.show();         // Output: x = 0 😱
}
