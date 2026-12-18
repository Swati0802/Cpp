#include <iostream>
using namespace std;

class animal{
protected:
    int id;
public:
    void getdata1(){
        cout<<"Enter ID :"<<endl;
        cin>>id;
    }
    void display1(){
        cout<<"ID :"<<id<<endl;
    }
};
class horse : public animal{
protected:
    string name;
public:
    void getdata2(){
        cout<<"Enter name :"<<endl;
        cin>>name;
    }
    void display2(){
        cout<<"Name :"<<name<<endl;
    }
};
class monkey : public animal{
protected:
    float spi;
public:
    void getdata3(){
        cout<<"Enter SPI :"<<endl;
        cin>>spi;
    }
    void display3(){
        cout<<"SPI :"<<spi<<endl;
    }
};
class cow : public animal{
protected:
    float cpi;
public:
    void getdata4(){
        cout<<"Enter CPI :"<<endl;
        cin>>cpi;
    }
    void display4(){
        cout<<"CPI :"<<cpi<<endl;
    }
};
int main(){
    animal a;
    horse h;
    monkey m;
    cow c;

    a.getdata1();
    h.getdata2();
    m.getdata3();
    c.getdata4();

    a.display1();
    h.display2();
    m.display3();
    c.display4();

return 0;
}
