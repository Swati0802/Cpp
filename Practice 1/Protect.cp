#include <iostream>
using namespace std;

class abc{
public:
void setdata(int i){
    m = i;
}
void display(){
    cout<<m<<endl;
}
protected:
    int m;
    void fun(){
        cout<<"Access allowed"<<endl;
    }
};
class xyz : public abc{
public:
    void usefun(){
        fun();
    }
};
int main(){
    abc a;
    xyz x;

  // a.m;
    a.setdata(0);
    a.display();
  // a.fun();

    x.setdata(5);
    x.display();
    x.usefun();

return 0;
}
