//#include<iostream>
//using namespace std;
//
//class Distance {
//	int feets;
//	float inches;
//public:
//	Distance():feets(0),inches(0.0) // default constructor
//	{ }
//	Distance(int ft, float in):feets(ft),inches(in) // parametrized constructor
//	{ }
//	void getVal() {
//		cout << "Enter feets: "; cin >> feets;
//		cout << "Enter inches: "; cin >> inches;
//	}
//	void display(){
//		cout << feets << "\'-" << inches << '\"';
//	}
//	void addDistance(Distance, Distance);
//};
//void Distance::addDistance(Distance d1, Distance d2) // objects by value
//{
//	inches = d1.inches + d2.inches;
//	feets = 0;
//	if (inches >= 12)
//	{
//		inches -= 12;
//		feets++;
//	}
//	feets += d1.feets + d2.feets; 
//}
//
//int main() {
//	Distance dis1,dis3;
//	Distance d2(11, 6.25);
//	dis1.getVal();
//	 dis3.addDistance(dis1, d2);   //dist3 = dist1 + dist2
//	 //display all lengths
// cout << "\ndist1 =";  dis1.display();
// cout << "\ndist2 = ";  d2.display();
// cout << "\ndist3 = ";  dis3.display();
// cout << endl;
// return 0;
//}