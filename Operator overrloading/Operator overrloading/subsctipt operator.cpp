//#include<iostream>
//using namespace std;
//
//class Array {
//protected:
//	int* arr;
//	int index;
//public:
//	Array() {};
//	Array(int idx) {
//		index = idx;
//		arr = new int[index];
//		for (int i = 0; i < index; ++i)
//			*(arr + i) = 0;
//	}
//	int& operator[](int idxVal) {
//		if (idxVal < 0 || idxVal >= index) {
//			cout << "Invalid index" << endl;
//			exit(1);
//		}
//		return arr[idxVal];
//	}
//	void inserteData(int index) {
//		for (int i = 0; i < index; ++i)
//			arr[i] =  10 * (i + 1);
//	}
//};
//int main() {
//	Array obj(10);
//	obj.inserteData(10);
//	for (int i = 0; i < 13; ++i) {
//		cout << obj.operator[](i) << " " << endl;
//	}
//}