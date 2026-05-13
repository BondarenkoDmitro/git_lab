#include <iostream>
#include <conio.h>

using namespace std;

class Base {
public:
    virtual void myname() {
        cout << "This is class Base" << endl;
    }
};

class DerA: public Base {
public:
    virtual void myname() {
        cout << "This is class DerA" << endl;
    }
};



class DerB: public Base {
public:
    virtual void myname() {
        cout << "This is class DerB" << endl;
    }
};

class DerAB: public DerA, public DerB {
public:
    virtual void myname() {
        cout << "This is class DerAB" << endl;
    }
};

int main() {
    cout<<"Test object call"<<endl;
    Base Ob1;
    DerA Ob2;
    DerB Ob3;
    DerAB Ob4;
    Ob1.myname();
    Ob2.myname();
    Ob3.myname();
    Ob4.myname();
    Base *Arr[4];
    Arr[0]=new Base;
    Arr[1]=new DerA;
    Arr[2]=new DerB;
    Arr[3] = (DerA *)new DerAB;
    Arr[0]->myname();
    Arr[1]->myname();
    Arr[2]->myname();
    Arr[3]->myname();
    return 0;
}