#include <iostream>
using namespace std;

class Complex{
    int real,imag;
public:
    Complex(){
        real = 0;
        imag = 0;
    }
    Complex(int x, int y){
        real = x;
        imag = y;
    }
    void display(){
        cout<<"Real ="<<real<<endl;
        cout<<"Imaginary ="<<imag<<endl;
    }
    Complex operator +(Complex c);
};
Complex Complex :: operator +(Complex c){
    Complex tmp;
    tmp.real = real + c.real;
    tmp.imag = imag + c.imag;

return tmp;
}
int main(){
    Complex c1(5,2),c2(1,2);
    Complex c3;

    c3 = c1 + c2;
    c3.display();
return 0;
}
