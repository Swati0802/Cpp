#include <iostream>
using namespace std;

class petrol{
public:
    void display1(){
        cout<<"Petrol class"<<endl;
    }
};
class fuel{
public:
    void display2(){
        cout<<"Fuel class"<<endl;
    }
};
class liquid : public petrol, public fuel{
public:
    void display3(){
        cout<<"Liquid class"<<endl;
    }
};
int main(){
    petrol p;
    fuel f;
    liquid l;

    l.display1();
    l.display2();
    l.display3();

return 0;
}
