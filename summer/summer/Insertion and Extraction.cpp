#include<iostream>
using namespace std;

class Complex {
private:
	int x, y;
public:
	Complex(int x = 3, int y = 5) {
		this->x = x;
		this->y = y;
	}

	void show()const {
		cout << "x : " << x << endl;
		cout << "y: " << y << endl;
	}
	friend ostream& operator<<(ostream& out, Complex& other);
};
ostream& operator<<(ostream& out, Complex& other) {

}
int main() {
	Complex c1;
	int x = 0;
	//cout is an object and Extraction operator(>>) is a member function of this obj.
	cin >> x; //cin.operator>>(x);//extraction 
	cout.operator<<(x); //insertion
	cout << c1;//operator<<(cout,c1);
}