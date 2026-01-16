#include<iostream>
using namespace std;

class Demo {
public:
	Demo() {
		cout << "Its constructor" << endl;
	}
};
int main() {
	int x = 5;
	try {
		if (x > 0) {
			throw Demo();
		}
	}
	catch (Demo& d) {
		cout << "Got it" << endl;
	}
	catch (...) {
		cout << "Ellips";
	}
}