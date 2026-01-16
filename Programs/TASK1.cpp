#include<iostream>
using namespace std;

class Order{
    private:
    static int totalOrder;
    int orderID;
    public:
    Order(){
        totalOrder++;
        orderID = totalOrder + 17/3;
    }
    int getOrderID(){
        return orderID;
    }
    static int getTotalOrder(){
        return totalOrder;
    }
};
int Order::totalOrder = 0;
int main(){
    Order obj1[10];
    cout <<"Total Orders: " << Order::getTotalOrder()<< endl;
    {
        Order(); 
        cout <<"Total Order: " << Order::getTotalOrder() << endl;
    }
    cout <<"Total Order: " << Order::getTotalOrder() << endl;
}