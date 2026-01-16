//#include<iostream>
//using namespace std;
//
//template<typename T>
//class Vector2D {
//private:
//	T x, y;
//public:
//	Vector2D(T x, T y) {
//		this->x = x; this->y = y;
//	};
//	Vector2D operator+(const Vector2D& other) {
//		Vector2D temp;
//		temp.x = this->x + other.x;
//		temp.y = this->y + other.y;
//		return temp;
//	};
//	Vector2D operator*(const T num) {
//		Vector2D temp;
//		temp.x = this->x * num;
//		temp.y = this->y * num;
//		return temp;
//	};
//	bool operator==(const Vector2D& other) {
//		return this->x == other.x && this->y == other.y;
//	};
//	template<class T>
//	friend  Vector2D<T> operator*(const T num, const Vector2D& other);
//	double magnitude(T x, T y);
//};
//template<class T>
//double Vector2D<T>::magnitude(T x, T y) {
//	x *= x;
//	y *= y;
//	double mag = sqrt(x) + sqrt(y);
//	return mag;
//}
//template<class T>
//Vector2D<T> operator*(const T num, const Vector2D<T>& other) {
//	return Vector2D<T>(other.x * num, other.y * num);
//}
//
//int main() {
//	Vector2D <int>v1(3, 4);
//	Vector2D <float>v2(3.4, 2.4);
//	Vector2D <int>result = v1 + v1;
//}