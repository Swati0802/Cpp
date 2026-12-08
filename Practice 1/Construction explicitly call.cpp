#include <iostream>
using namespace std;

class demo{
private:
    int a,b;
public:
    demo(int x, int y){
        a = x;
        b = y;
    }
    void display(){
        cout<<"a ="<<a<<endl;
        cout<<"b ="<<b<<endl;
    }
};
int main(){
    demo d1(5,2);
    int a,b;
    cout<<"Enter a and b:"<<endl;
    cin>>a>>b;

    d1 = demo(a,b);//Explicitly Called
    d1.display();
return 0;
}
