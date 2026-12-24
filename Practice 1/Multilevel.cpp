#include <iostream>
using namespace std;

class person{
public:
    void display1(){
        cout<<"person class"<<endl;
    }
};
class student : public person{
public:
    void display2(){
        cout<<"student class"<<endl;
    }
};
class ITstudent : public student{
public:
    void display3(){
        cout<<"IT Student class"<<endl;
    }
};
int main(){
    person p;
    student s;
    ITstudent i;

    p.display1();
    s.display1();
    s.display2();
    i.display1();
    i.display2();
    i.display3();

return 0;
}
