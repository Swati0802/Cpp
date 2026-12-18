#include <iostream>
using namespace std;

class unary{
    int a,b;
public:
    void getdata(){
        cout<<"Enter a and b :"<<endl;
        cin>>a>>b;
    }
    void display(){
        cout<<"a and b :"<<a<<"\n"<<b<<endl;
    }
    friend void operator -(unary &x);
};
void operator -(unary &x){
    x.a = -x.a;
    x.b = -x.b;
}
int main(){
    unary u;
    u.getdata();
    u.display();

    -u;
    u.display();

return 0;
}
