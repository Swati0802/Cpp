#include <iostream>
using namespace std;

class person{
    string name;
    int age;
public:
    void pgetdata(){
        cout<<"Enter Name and Age :"<<endl;
        cin>>name>>age;
    }
    void pdisplay(){
        cout<<"Name and Age :"<<name<<age<<endl;
    }
};
class employee : public person{
    int id;
    float salary;
public:
    void egetdata(){
        pgetdata();
        cout<<"ID and Salary :"<<endl;
        cin>>id>>salary;
    }
    void edisplay(){
        pdisplay();
        cout<<"ID and Salary :"<<id<<salary<<endl;
    }
};
class manager : public employee{
    string dept;
    int tsize;

public:
    void mgetdata(){
        egetdata();
        cout<<"Enter Department :"<<endl;
        cin>>dept;
        cout<<"Enter team size :"<<endl;
        cin>>tsize;
    }
    void mdisplay(){
        edisplay();
        cout<<"Department :"<<dept<<endl;
        cout<<"Team Size :"<<tsize<<endl;
    }
};
int main(){
    person p;
    employee e;
    manager m;

    m.mgetdata();
    m.mdisplay();

    return 0;
}
