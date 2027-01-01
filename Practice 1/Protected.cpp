#include <iostream>
using namespace std;

class a{
protected:
    int a;
public:
    void getdata(){
        cout<<"Enter a :"<<endl;
        cin>>a;
    }
};
class b : public a{
public:
    void display(){
        cout<<"a :"<<a<<endl;
    }
};
int main(){
    b B;
    B.getdata();
    B.display();

return 0;
}
