0#include <iostream>
using namespace std;

class base{
int x;
public:
    base(){
        cout<<"Base Default constructor"<<endl;
    }
};
class derived : public base{
    int y;
public:
    derived(){
        cout<<"Derived Default constructor"<<endl;
    }
    derived(int i){
        cout<<"Derived Parameterized constructor"<<endl;
    }
};
int main(){
    base b;

    derived d1;
    derived d2(10);


return 0;
}
.
