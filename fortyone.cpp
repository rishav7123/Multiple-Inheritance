// Multiple Inheritance

#include<iostream>
using namespace std;

class parent1{
    public:
    void p1(){
        cout<<"Good Morning"<<endl;
    }
};

class parent2{
    public:
    void p2(){
        cout<<"Good night"<<endl;
    }
};

class child:public parent1, public parent2{
    public:
    void c(){
        cout<<"Namaste"<<endl;
    }
};

int main(){
    parent1 qo;
    parent2 po;
    child co;

    qo.p1();
    po.p2();
    co.c();
    co.p1();
    co.p2();

    return 0;

}