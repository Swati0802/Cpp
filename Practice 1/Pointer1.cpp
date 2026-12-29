#include <iostream>
using namespace std;

class abc{
public:
   int a =5;
};
int main(){
    abc a;
    abc *ptr;
    ptr = &a;
    cout<<a.a;
    cout<<ptr -> a;
return 0;
}
