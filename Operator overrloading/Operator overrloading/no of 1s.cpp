//#include<iostream>
//using namespace std;
//
//int main() {
//
//	cout << "Enter number : ";
//	int num;
//	cin >> num;
//	int numCpy = num;
//	int totalCount = 0;
//	while (num != 0) {
//		num /= 10;
//		totalCount++;
//	}
//	int noOfOnes = 0;
//	int remainder;
//	for (int i = 0; i < totalCount; ++i) {
//		remainder = numCpy % 10;
//		if (remainder == 1) {
//			noOfOnes++;
//		}
//		numCpy /= 10;
//	}
//	cout << "Total number of 1s:" << noOfOnes << endl;
//}