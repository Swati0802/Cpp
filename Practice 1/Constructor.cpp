#include<iostream>
using namespace std;

class rectangle{
private:
    int w,h;
public:
    rectangle(){
        w = 5;
        h = 6;
        cout<<"Constructor called "<<endl;
    }
};
int main(){
    rectangle r;
    return 0;
}
