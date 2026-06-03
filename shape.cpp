#include<iostream>
using namespace std;

class Shape{
    public:
    int a,b;
    Shape(int a, int b){
        this->a = a;
        this->b = b;
    }
    virtual void calculate (){
        cout<<"Calculating area : "<<endl;
    }
};

class Square : public Shape{
    public:
    Square(int a, int b) : Shape(a, b) {}
    void calculate () override {
        cout<<"area is : "<<a*b<<endl;
    }
};
int main() {
Square s(2,5);
s.calculate();

    return 0;
}