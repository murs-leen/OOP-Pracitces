//#include <iostream>
//using namespace std;
//
//void copyArray(int* arr, int*& arr1, int size) {
//   arr1 = new int[size];  
//   for (int i = 0; i < size; i++) {
//       arr1[i] = arr[i]; 
//   }
//}
//int reduceArray(int* arr, int*& arr1, int size) {
//   int reduceSize;
//   cout << "Enter number of reduced array: ";
//   cin >> reduceSize;
//
//   if (reduceSize >= size) {
//       cout << "Invalid size.\n";
//       return 0;
//   }
//
//   int newSize = size - reduceSize;
//   copyArray(arr + newSize, arr1, size); 
//   return reduceSize;
//}
//
//int main() {
//   int size;
//   cout << "Enter size of array: ";
//   cin >> size;
//
//   int* arr = new int[size];
//   cout << "Enter " << size << " elements: ";
//   for (int i = 0; i < size; i++) {
//       cin >> arr[i];
//   }
//
//   int* arr1 = nullptr; 
//   copyArray(arr, arr1, size);
//   cout << "Copied array: ";
//   for (int i = 0; i < size; i++) {
//       cout << arr1[i] << " ";
//   }
//   cout << endl;
//   int newSize = reduceArray(arr, arr1, size);
//   if (newSize > 0) {
//       cout << "Reduced array: ";
//       for (int i = 0; i < newSize; i++) {
//           cout << arr1[i] << " ";
//       }
//       cout << endl;
//   }
//   delete[] arr;
//   delete[] arr1;
//   return 0;
//}
