#include  <iostream>
using namespace std;

class animal{
    int leg = 4;
public:
    void display1(){
        cout<<"Leg ="<<leg<<endl;
    }
};
class dog : public animal{
    bool tail = true;
public:
    void display2(){
        cout<<"Tail ="<<tail<<endl;
    }
};
int main(){
    animal a1;
    dog d1;

    d1.display1();
    d1.display2();

    a1.display1();
    //a1.display2();     error

    return 0;
}
