#include <iostream>
using namespace std;

class Demo{
    private:
    int n1,n2;
    public :
    Demo(int a, int b){
        n1 = a;
        n2 = b;
    }
    void print(){
        cout<<"n1 is :"<<n1<<endl;
        cout<<"n2 is :"<<n2<<endl;
    }
};
int main() {
    int n1,n2;
    cout<<"Enter Value"<<endl;
    cin>>n1;
    cout<<"Enter Value"<<endl;
    cin>>n2;
    Demo *d1 = new Demo(n1,n2);
    d1->print();
    return 0;
}