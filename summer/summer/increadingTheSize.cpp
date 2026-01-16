//#include<iostream>
//#include<string>
//#include<conio.h>
//using namespace std;

//void inputInfo(string& n,string& r, string& campus, float& cgpa) {
//	static int totalStudents = 0;
//	cout << "Enter name: ";
//	cin.ignore();
//	getline(cin, n);
//	cout << "Enter rollNo: ";
//	cin >> r;
//	cin.ignore();
//	cout << "Enter campus name: ";
//	getline(cin, campus);
//	cout << "Enter cgpa: ";
//	cin >> cgpa;
//	totalStudents++;
//	cout << "Information of " << totalStudents << " student has been added!" << endl;
//	_getch();
//
//}
//void sizeExtend(string*& nPtr, string*& rPtr, string*& cPtr,float *&gpaPtr, int* size) {
//	int newSize = *size * 2;
//	string* newNamePtr = new string[newSize];
//	string* newRollNoPtr = new string[newSize];
//	string* newCampusPtr = new string[newSize];
//	float* newGpaPtr = new float[newSize];
//	//copy old data...
//	for (int i = 0; i < *size; ++i) {
//		*(newNamePtr + i) = *(nPtr + i);
//		*(newRollNoPtr + i) = *(rPtr + i);
//		*(newCampusPtr + i) = *(cPtr + i);
//		*(newGpaPtr + i) = *(gpaPtr + i);
//	}
//
//	//delete old memory
//	delete[] nPtr;
//	delete[] rPtr;
//	delete[] cPtr;
//	delete[] gpaPtr;
//	//assign new memory address
//	nPtr = newNamePtr;
//	rPtr = newRollNoPtr;
//	cPtr = newCampusPtr;
//	gpaPtr = newGpaPtr;
//
//	*size = newSize;
//}
//int main() {
//	int size = 2;
//	string name, rollNo, campusName;
//	string* namePtr = new string[size];
//	string* rollNoPtr = new string[size];
//	string* campusNamePtr = new string[size];
//	float* cgpaPtr = new float[size];
//	float cgpa;
//	int _i = 0;
//	while (true) {
//		system("cls");
//		cout << "-----------------Student-Management-System----------------------" << endl;
//		cout << "Want to add new student?" << endl;
//		cout << "Y/N: ";
//		char val;
//		cin >> val;
//		if (val == 'N' || val == 'n') break;
//		inputInfo(name, rollNo, campusName, cgpa);
//		*(namePtr + _i) = name;
//		*(rollNoPtr + _i) = rollNo;
//		*(campusNamePtr + _i) = campusName;
//		* (cgpaPtr + _i) = cgpa;
//	if(_i == size - 1)
//		sizeExtend(namePtr, rollNoPtr, campusNamePtr,cgpaPtr, &size);
//	_i++;
//	}
//	cout << "Display the information of all students:" << endl;
//
//	cout << " Student's Name";
//	for (int i = 0; i < 36 - strlen("Student's Name"); ++i)
//		cout << " ";
//
//	cout << "Roll No";
//	for (int i = 0; i < 35 - strlen("Roll NO"); ++i)
//		cout << " ";
//
//	cout << "Campuse Name";
//	for (int i = 0; i < 35 - strlen("Campus Name"); ++i)
//		cout << " ";
//	cout << "CGPA";
//	cout << endl;
//	cout << "----------------------------------------------------------------------------------------------------------------------";
//	cout << endl;
//	for (int i = 0; i < _i; ++i) {
//		cout << i + 1 << "." << namePtr[i];
//
//		// Space padding after name
//		for (int j = 0; j < 35 - namePtr[i].length(); ++j)
//			cout << " ";
//
//		cout << rollNoPtr[i];
//
//		// Space padding after roll number
//		for (int j = 0; j < 35 - rollNoPtr[i].length(); ++j)
//			cout << " ";
//
//		cout << campusNamePtr[i];
//
//		// Space padding after campus name
//		for (int j = 0; j < 35 - campusNamePtr[i].length(); ++j)
//			cout << " ";
//		
//		cout << cgpaPtr[i] << endl;
//	}
//
//}