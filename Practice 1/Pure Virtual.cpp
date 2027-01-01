#include <iostream>>
using namespace std;

class base{
protected:
    float x,y;
public:
    void getdata(){
        cin>>x>>y;
    }
    virtual void area()=0;//pure virtual function
};
class derived : public base{
public:
    void area(){
        cout<<"area ="<<x * y<<endl;
    }
};
void main(){
    base b;
    base *;
}
