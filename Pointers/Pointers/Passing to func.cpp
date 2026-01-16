//#include<iostream>
//using namespace std;
//
//void funcParam(int*& x, int* y)
//{
//	int z = 10;
//	x = &z;
//}
//int* testExp()
//{
//	int p = 5;
//	return &p;
//}
//int main()
//{
//	int x = 5, y = 10;
//	int* p = &x;
//	int* q = &y;
//	//cout <<x << " " << y << endl;
//	cout << "After: ";
//	funcParam(p, q);
//	cout << x << " " << *q << endl;								
//	cout << *testExp();
//}