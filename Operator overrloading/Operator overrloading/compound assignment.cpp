//#include <iostream>
//using namespace std;
//
//class Vector3D {
//private:
//    float x, y, z;
//
//public:
//    // Constructor
//    Vector3D(float a = 0, float b = 0, float c = 0) : x(a), y(b), z(c) {}
//
//    // TODO: Overload operator+= for chaining
//    Vector3D& operator+=(const Vector3D& other) {
//        this->x += other.x;
//        this->y += other.y;
//        this->z += other.z;
//        return  *this;
//    }
//
//    // Display function
//    void display() const {
//        cout << "(" << x << ", " << y << ", " << z << ")" << endl;
//    }
//};
//
//int main() {
//    Vector3D v1(1, 2, 3), v2(4, 5, 6), v3(1, 1, 1);
//
//    v1 += v2 += v3;  // Should be equivalent to: v2 = v2 + v3; v1 = v1 + v2;
//
//    cout << "v1 = "; v1.display();  // Expected: (6, 8, 10)
//    cout << "v2 = "; v2.display();  // Expected: (5, 6, 7)
//    cout << "v3 = "; v3.display();  // Expected: (1, 1, 1)
//
//    return 0;
//}
