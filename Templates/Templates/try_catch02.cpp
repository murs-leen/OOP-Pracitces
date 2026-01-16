//#include<iostream>
//#include<stdexcept> // Include for standard exceptions
//using namespace std;
//
//int main() {
//string sentence;
//string str1, str2, str3;
//try {
//	// Fix: Allocate a smaller array to avoid the "array is too large" error
//	int* ptr = new int[1000000]; // Reduced size to a manageable value
//	sentence = "Testing string exception!";
//	cout << "Line 5 : " << sentence << endl;
//	cout << "Line 6 : Sentence.lenght() = " << sentence.length() << endl;
//	str1 = sentence.substr(8, 20);
//	cout << "Line 8 : str1 " << str1 << endl;
//
//	str2 = sentence.substr(28, 10);
//	cout << "Line 10: str2 = " << str2 << endl; 
//
//	str3 = "Exception handling. " + sentence;
//	cout << "Line 12: str3 = " << str3 << endl;
//
//	// Clean up allocated memory
//	delete[] ptr;
//}
//catch (exception &e) {
//	cout << "In out of range : " << e.what() << endl;
//}
//catch (length_error& e) {
//	cout << "Line 15: In the length_error catch block: " << e.what()<< endl;
//}
//}