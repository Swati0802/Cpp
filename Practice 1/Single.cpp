#include <iostream>
using namespace std;

class animal{
    int l = 4;
public:
    void display1(){
        cout<<"L ="<<l<<endl;
    }
};
class dog : public animal{
    int i = 1;
public:
    void display2(){
       // display1();
        cout<<"I ="<<i<<endl;
    }
};
int main(){
    animal a;
    a.display1();

    dog d1;
    d1.display1();
    d1.display2();

return 0;
}
