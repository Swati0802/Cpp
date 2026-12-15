#include<iostream>
using namespace std;

class demo{
private:
    int l,w;
public:
    demo(int x, int y){
        l = x;
        w = y;
        cout<<"Area ="<<l*w<<endl;
    }
    ~demo(){
    cout<<"Destructor called "<<endl;
    }
};
int main(){
    demo(5,2);

return 0;
}
