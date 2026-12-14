#include<iostream>
using namespace std;

class base{
int a;
public:
    base(int x){
        a = x;
        cout<<"a ="<<a<<endl;
    }
};
class derived : public base{
int b;
public:
    derived(int x, int y):base(x ){
        b = y;
        cout<<"b ="<<b<<endl;
    }
};
int main(){
    derived d(1,2);

return 0;
}
