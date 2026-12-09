#include <iostream>
using namespace std;

class area{
private:
    int length,width;
public:
    area(int l, int w){
        length = l;
        width = w;
        cout<<"Area ="<<l * w<<endl;
    }
    area(area &a){
        length = a.length;
        width = a.width;
    }
};
int main(){
    area a1(5,2);
    area a2(a1);

return 0;
}
