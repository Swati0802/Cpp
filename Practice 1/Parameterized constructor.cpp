#include <iostream>
using namespace std;

class area{
private:
    int length,width;
public:
    area(int l,int w){
        length = l;
        width = w;
        cout<<"Constructor called "<<endl;
        cout<<"Area ="<<l * w<<endl;
    }
};
int main(){
    area(5,2);

return 0;
}
