#include<iostream>
using namespace std;

int main() {
	enum class Direction{x_axis = 20,y_axix = 30, maybe = -1};
	Direction en;
	en = (Direction::x_axis);
	cout << static_cast<int>(en);
}