//#include<iostream>
//using namespace std;
//
//class Shape {
//protected:
//	int stX, stY;
//public:
//	Shape(int x, int y) :stX(x), stY(y) {};
//	virtual void draw() = 0;
//	virtual void getArea() = 0;
//	virtual ~Shape() {
//		cout << "Shape destructor" << endl;
//	}
//};
//class Circle : public Shape {
//protected:
//	double radius;
//public:
//
//	Circle(double r, int x, int y) :radius(r), Shape(x, y) {};
//	void draw() {
//		cout << "circle draw" << endl;
//	}
//	void getArea() {
//		cout << "Area of circle " << endl;
//	}
//	~Circle() {
//		cout << "Circle destructor" << endl;
//	}
//};
//int main() {
//	Shape* ptr = new Circle(2.5, 2, 4);
//	ptr->draw();
//	ptr->getArea();
//	delete ptr;
//	return 0;
//}