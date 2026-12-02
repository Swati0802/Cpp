#include <iostream>
using namespace std;

class employee{
    int id;
    string name;
    float salary;

public:
    void getdata(){
        cout<<"Enter Employee ID :"<<endl;
        cin>>id;
        cout<<"Enter Employee name :"<<endl;
        cin>>name;
        cout<<"Enter Employee salary :"<<endl;
        cin>>salary;
    }
    void display(){
        cout<<"Employee ID :"<<id<<endl;
        cout<<"Employee Name :"<<name<<endl;
        cout<<"Employee Salary :"<<salary<<endl;
    }
};
class manager : public employee{
    string dept;
    int tsize;

public:
    void mgetdata(){
        cout<<"Enter Department :"<<endl;
        cin>>dept;
        cout<<"Enter team size :"<<endl;
        cin>>tsize;
    }
    void mdisplay(){
        cout<<"Department :"<<dept<<endl;
        cout<<"Team Size :"<<tsize<<endl;
    }
};
int main(){
    manager m;
    m.getdata();
    m.mgetdata();

    m.display();
    m.mdisplay();

return 0;
}
