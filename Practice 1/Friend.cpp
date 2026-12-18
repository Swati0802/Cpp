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
    friend Complex operator +(Complex &c1, Complex &c2);
};
Complex operator +(Complex &c1, Complex &c2){
    Complex tmp;
    tmp.real = c1.real + c2.real;
    tmp.imag = c1.imag + c2.imag;
    return tmp;
}
int main(){
    Complex c1(1,2), c2(2,3);
    Complex c3;

    c3 = c1 + c2;
    c3.display();

return 0;
}
