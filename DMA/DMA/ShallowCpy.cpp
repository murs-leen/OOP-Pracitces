////Shallow copy
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int size;
//	cout << "Enter size: ";
//	cin >> size;
//	int* Aptr1 = new int[size];
//	for (int i = 0; i < size; ++i)
//	{
//		*(Aptr1 + i) = i;
//	}
//	cout << endl;
//	int* Aptr2;
//	Aptr2 = Aptr1; //Shallow copy of Aptr1 is made
//	Aptr2[0] = 100;
//	for (int i = 0; i < size; ++i)
//	{
//		cout << *(Aptr1 + i) << " ";
//	}
//}