#include<iostream>
using namespace std;

class shape{
protected:
    float x;
public:
    void getdata(){
        cin>>x;
    }
    virtual float calc() = 0;
};
class square : public shape{
public:
    float calc(){
        return x * x;
    }
};
class circle : public shape{
public:
    float calc(){
        return 3.14* x * x;
    }
};
int main(){
    square s;
    circle c;
    cout<<"Enter length to calculate area of square :"<<endl;
    s.getdata();
    cout<<"Area of square :"<<s.calc()<<endl;

    cout<<"Enter a radius to calculate area of circle :"<<endl;
    s.getdata();
    cout<<"Area of circle :"<<s.calc()<<endl;
 return 0;
}
