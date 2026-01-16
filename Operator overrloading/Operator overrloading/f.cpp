//#define _CRT_SECURE_NO_WARNINGS
//#include<iostream>
//#include<cstring>
//using namespace std;
//class US {
//public:
//	int size;
//	char* name;
//	int* foot;
//	float* inches;
//	//default constructor
//	US(int s = 0, const char* name = " ") {
//		this->name = new char[strlen(name) + 1];
//		strcpy(this->name, name);
//		size = s;
//		foot = new int[size];
//		inches = new float[size];
//		for (int i = 0; i < size; ++i) {
//			foot[i] = 0;
//			inches[i] = 0;
//		}
//	}
//	//copy constructor
//	US(const US& obj) {
//		if (name)
//			delete[] name;
//		this->name = new char[strlen(obj.name) + 1];
//		strcpy(this->name, obj.name);
//		size = obj.size;
//		if (foot)
//			delete[] foot;
//		foot = new int[size];
//		for (int i = 0; i < size; ++i) {
//			foot[i] = obj.foot[i];
//		}
//		if (inches)
//			delete[] inches;
//		inches = new float[size];
//		for (int i = 0; i < size; ++i) {
//			inches[i] = obj.inches[i];
//		}
//	}
//	//assignment operator
//	US& operator=(const US& obj) {
//		if (name)
//			delete[] name;
//		this->name = new char[strlen(obj.name) + 1];
//		strcpy(this->name, obj.name);
//		size = obj.size;
//		if (foot)
//			delete[] foot;
//		foot = new int[size];
//		for (int i = 0; i < size; ++i) {
//			foot[i] = obj.foot[i];
//		}
//		if (inches)
//			delete[] inches;
//		inches = new float[size];
//		for (int i = 0; i < size; ++i) {
//			inches[i] = obj.inches[i];
//		}
//		return *this;
//	}
//};
//
//class World {
//public:
//	char* name;
//	float* mtr;
//	int size;
//
//	//This one is taken by gpt. so that i will use it for World+int so ignore it
//	World operator+(const World& other) const {
//		// Merge names
//		int newNameLen = strlen(name) + strlen(" + ") + strlen(other.name) + 1;
//		char* newName = new char[newNameLen];
//		strcpy(newName, name);
//		strcat(newName, " + ");
//		strcat(newName, other.name);
//
//		// Merge mtr arrays
//		int newSize = size + other.size;
//		float* newMtr = new float[newSize];
//		for (int i = 0; i < size; ++i) newMtr[i] = mtr[i];
//		for (int i = 0; i < other.size; ++i) newMtr[size + i] = other.mtr[i];
//
//		// Return new World object
//		World temp;
//		temp.name = newName;
//		temp.mtr = newMtr;
//		temp.size = newSize;
//		return temp;
//	}
//
//
//	//default constructor
//	World(int s = 0, const char* name = " ") {
//		this->name = new char[strlen(name) + 1];
//		strcpy(this->name, name);
//		size = s;
//		mtr = new float[size];
//		for (int i = 0; i < size; ++i) {
//			mtr[i] = 0;
//		}
//	}
//	//Copy constructor
//	World(const World& obj) {
//		if (name)
//			delete[] name;
//		this->name = new char[strlen(obj.name) + 1];
//		strcpy(this->name, obj.name);
//		size = obj.size;
//		if (mtr)
//			delete[] mtr;
//		mtr = new float[size];
//		for (int i = 0; i < size; ++i) {
//			mtr[i] = obj.mtr[i];
//		}
//	}
//	//Assignment operator
//	World& operator=(const World& obj) {
//		if (name)
//			delete[] name;
//		this->name = new char[strlen(obj.name) + 1];
//		strcpy(this->name, obj.name);
//		size = obj.size;
//		if (mtr)
//			delete[] mtr;
//		mtr = new float[size];
//		for (int i = 0; i < size; ++i) {
//			mtr[i] = obj.mtr[i];
//		}
//		return *this;
//	}
//	//------------------------------------------------
//	//There are 2 methods to convert 1 object to other
//	//------------------------------------------------
//	//1- Make constructor in destination file... So next function converts US to World
//	World(const US& obj) {
//		if (name)
//			delete[] name;
//		name = new char[strlen(obj.name) + 1];
//		strcpy(name, obj.name);
//		size = obj.size;
//		mtr = new float[size];
//		for (int i = 0; i < size; ++i) {
//			mtr[i] = (obj.foot[i] * 0.3048) + (obj.inches[i] * 0.0254);
//		}
//	}
//	//2- Method is to make a function in source class... So nect function coverts World to US
//	//I guess it can be used for static cast too
//	operator US() {
//		US temp;
//		temp.name = new char[strlen(name) + 1];
//		strcpy(temp.name, name);
//		temp.size = size;
//		temp.foot = new int[size];
//		temp.inches = new float[size];
//		for (int i = 0; i < size; ++i) {
//			int totalInch = mtr[i] * 39.3071;
//			temp.foot[i] = totalInch / 12;
//			temp.inches[i] = totalInch - (temp.foot[i] * 12);
//		}
//		return temp;
//	}
//	//This constructor converts int to World---just makes an array
//	//This function is being mixed with default constructor so let;s change its parameter and add a bool
//	World(int a, bool b) {
//		size = a;
//		name = new char[2] {'a'};
//		mtr = new float[size];
//		for (int i = 0; i < size; ++i) {
//			mtr[i] = 0;
//		}
//	}
//	//Above constructor can be used to add int to World
//	friend World operator+(int a, const World& obj2);
//};
//World operator+(int a, const World& obj2) {
//	//altered gpt logic. ignore logic too syntax matters here
//	// Merge names
//	World obj1(a, true);
//	int newNameLen = strlen(obj1.name) + strlen(" + ") + strlen(obj2.name) + 1;
//	char* newName = new char[newNameLen];
//	strcpy(newName, obj1.name);
//	strcat(newName, " + ");
//	strcat(newName, obj2.name);
//
//	// Merge mtr arrays
//	int newSize = obj1.size + obj2.size;
//	float* newMtr = new float[newSize];
//	for (int i = 0; i < obj1.size; ++i) newMtr[i] = obj1.mtr[i];
//	for (int i = 0; i < obj2.size; ++i) newMtr[obj1.size + i] = obj2.mtr[i];
//
//	// Return new World object
//	World temp;
//	temp.name = newName;
//	temp.mtr = newMtr;
//	temp.size = newSize;
//	return temp;
//}
//int main() {
//	// World object with 2 elements
//	World w1(2, "Earth");
//	w1.mtr[0] = 1.5f;
//	w1.mtr[1] = 2.3f;
//
//	// World object with 3 elements
//	World w2(3, "Mars");
//	w2.mtr[0] = 0.5f;
//	w2.mtr[1] = 1.2f;
//	w2.mtr[2] = 3.4f;
//
//	// Test World + World
//	World w3 = w1 + w2;
//	cout << "World + World:\nName: " << w3.name << "\nMeters: ";
//	for (int i = 0; i < w3.size; ++i) cout << w3.mtr[i] << " ";
//	cout << "\n\n";
//
//	// Test copy constructor
//	World w4 = w1;
//	cout << "Copy Constructor (w4 = w1):\nName: " << w4.name << "\nMeters: ";
//	for (int i = 0; i < w4.size; ++i) cout << w4.mtr[i] << " ";
//	cout << "\n\n";
//
//	// Test assignment operator
//	World w5;
//	w5 = w2;
//	cout << "Assignment Operator (w5 = w2):\nName: " << w5.name << "\nMeters: ";
//	for (int i = 0; i < w5.size; ++i) cout << w5.mtr[i] << " ";
//	cout << "\n\n";
//
//	// Test conversion World -> US
//	US us1 = w1;
//	cout << "World to US:\nName: " << us1.name << "\nFeet & Inches: ";
//	for (int i = 0; i < us1.size; ++i)
//		cout << us1.foot[i] << "'" << us1.inches[i] << "\"  ";
//	cout << "\n\n";
//
//	// Set up a US object manually
//	US us2(2, "USA");
//	us2.foot[0] = 5; us2.inches[0] = 10.0f;
//	us2.foot[1] = 6; us2.inches[1] = 4.5f;
//
//	// Test conversion US -> World
//	World w6 = us2;
//	cout << "US to World:\nName: " << w6.name << "\nMeters: ";
//	for (int i = 0; i < w6.size; ++i) cout << w6.mtr[i] << " ";
//	cout << "\n\n";
//
//	// Test World + int (constructor used for int -> World)
//	World w7 = 2 + w1;
//	cout << "World(int) + World:\nName: " << w7.name << "\nMeters: ";
//	for (int i = 0; i < w7.size; ++i) cout << w7.mtr[i] << " ";
//	cout << "\n\n";
//	return 0;
//}