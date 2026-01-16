#include <iostream>
#include <cstring>
using namespace std;
void swapPointers(char*& a, char*& b) {
    char* temp = a;
    a = b;
    b = temp;
}

void sortNames(char* names[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {  
                swapPointers(names[j], names[j + 1]);  
            }
        }
    }
}

int main() {
    int size;
    cout << "Enter number of names: ";
    cin >> size;
    cin.ignore();
    char** names = new char* [size];
    for (int i = 0; i < size; i++) {
        names[i] = new char[100];
        cout << "Enter name " << i + 1 << ": ";
        cin.getline(names[i], 100);
    }
    sortNames(names, size);
    cout << "\nSorted Names:\n";
    for (int i = 0; i < size; i++) {
        cout << names[i] << endl;
    }
    for (int i = 0; i < size; i++) {
        delete[] names[i];
    }
    delete[] names;
    return 0;
}
