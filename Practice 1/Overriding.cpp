#include <iostream>
using namespace std;

class abc{
public:
    void display(){
        cout<<"This is parent class"<<endl;
    }
};
class xyz : public abc{
public:
    void display(){
        cout<<"This is child class"<<endl;
    }
};
int main(){
    xyz x;
    x.display();
    x.abc :: display();

return 0;
}
