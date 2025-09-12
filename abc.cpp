#include<iostream>
using namespace std;
class A;
class B{
    private:
    int valB;
    public:
    B(int t):valB(t){}
    void diplay(){
        cout << "Value B: "<< valB << endl;
    }
    friend void swapVal(A &a, B &b);
};

class A{
    private:
    int valA;
    public:
    A(int t):valA(t){}
    void diplay(){
        cout << "Value A: "<< valA << endl;
    }
    friend void swapVal(A &a, B &b);
};

void swapVal(A &a,B &b){
    int temp = a.valA;
    a.valA = b.valB;
    b.valB = temp;
}

int main(){
    A objA(10);
    B objB(20);
    objA.diplay();
    objB.display();
    swapVal(objA, objB);
    objA.diplay();
    objB.display();
}