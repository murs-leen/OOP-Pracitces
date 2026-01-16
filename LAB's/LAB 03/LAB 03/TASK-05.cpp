//
//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
//int main() {
//    ifstream inputFile("inputFile.txt");
//    if (!inputFile) {
//        cout << "Error: Unable to open input file!" << endl;
//        return 1;
//    }
//   char temp[1000]; 
//    int len = 0;
//    while (inputFile.get(temp[len])) {
//        len++;
//    }
//    inputFile.close();  
//    temp[len] = '\0';   
//    int nameCount = 1;
//    for (int i = 0; i < len; i++) {
//        if (temp[i] == ',') {
//            nameCount++;
//        }
//    }
//
//
//    char** names = new char* [nameCount];
//    int nameIndex = 0;
//    int charIndex = 0;
//    names[nameIndex] = new char[100];  
//    for (int i = 0; i < len; i++) {
//        if (temp[i] == ',') { 
//            names[nameIndex][charIndex] = '\0'; 
//            nameIndex++; 
//            charIndex = 0;
//            names[nameIndex] = new char[100]; 
//        }
//        else {
//            names[nameIndex][charIndex] = temp[i];  
//            charIndex++;
//        }
//    }
//    names[nameIndex][charIndex] = '\0';  
//    ofstream outputA("toOutputA.txt");
//    for (int i = 0; i < nameCount; i++) {
//        outputA << names[i] << endl;
//    }
//    outputA.close();
//    ofstream outputB("toOutputB.txt");
//    for (int i = nameCount - 1; i >= 0; i--) {
//        outputB << names[i] << endl;
//    }
//    outputB.close();
//
//    for (int i = 0; i < nameCount; i++) {
//        delete[] names[i];
//    }
//    delete[] names;
//
//    cout << "Processing complete. Check output files.\n";
//    return 0;
//}
