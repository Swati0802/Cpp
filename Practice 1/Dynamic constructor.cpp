#include <iostream>
using namespace std;

class Dynamic{
private:
    int *ptr;
public:
    Dynamic(){
        ptr = new int;
        *ptr = 100;
    }
    Dynamic(int v){
        ptr = new int;
        *ptr = v;
    }
    int display(){
        return (*ptr);
    }
};
int main(){
    Dynamic d1,d2(50);
    cout<<"Object 1:"<<endl;
    d1.display();
    cout<<"Object 2:"<<endl;
    d2.display();

return 0;
}
