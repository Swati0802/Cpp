#include<iostream>
using namespace std;

class demo{
int a;
public:
    demo(int x){
        a = x;
    }
    int getdata(){
        return a;
    }
};
int main(){
    demo d[3] = {1,2,3};
    demo *ptr = &d[0];

    for(int i=0; i<3; i++){
        cout<<ptr -> getdata()<<endl;
        ptr++;
    }
return 0;
}
