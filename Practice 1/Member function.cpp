#include <iostream>
using namespace std;

class num{
int n;
public:
    void getdata(int x){
        n = x;
    }
    void display(){
        cout<<"n ="<<n<<endl;
    }
    void operator -(){
        n = -n;
    }
};
int main(){
    num n;
    n.getdata(5);
    n.display();

    -n;
    n.display();

return 0;
}
