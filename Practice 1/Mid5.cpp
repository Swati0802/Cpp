#include<iostream>
using namespace std;

class sample{
    int a,b;
public:
    void input(int a,int b){
        this -> a = a + b;
        this -> b = a - b;
    }
    void output(){
        cout<<"a ="<<a<<endl;
        cout<<"b ="<<b<<endl;
    }
};
int main(){
    sample s;
    int a = 5, b = 1;
    s.input(a,b);
    s.output();
return 0;
}
