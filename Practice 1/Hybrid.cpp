#include <iostream>
using namespace std;

class a{
public:
    void display1(){
        cout<<"Class a"<<endl;
    }
};
class b : public a{
public:
    void display2(){
        cout<<"Class b"<<endl;
    }
};
class c : public a{
public:
    display3(){
        cout<<"Class c"<<endl;
    }
};
class d : public b, public c{
public:
    void display4(){
        cout<<"Class D"<<endl;
    }
};
int main(){
    a A;
    b B;
    c C;
    d D;

    B.display1();
    C.display1();
    D.display2();
    D.display3();
    D.display4();

    return 0;
}
