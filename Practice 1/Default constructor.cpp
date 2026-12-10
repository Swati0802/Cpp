#include <iostream>
using namespace std;

class area{
private:
    int l,b;
public:
    area(){
        l = 5;
        b = 6;
    }
    void calc(){
        cout<<"Area ="<<l*b;
    }
};
int main(){
    area a;
    a.calc();

return 0;
}
