// #include<iostream>
// using namespace std;

// /***-------Protected Access Modifier--------------*/

// class Base{
//     protected:
//     int a;

//     private:
//     int b;
// };

// /*
// For a protected member:
//                         Public derivation       private derivation      Protected derivation 
// 1. Private member       Not inherited           Not inherited           Not inherited
// 2. Protected member     Protected               Private                 Protected
// 3. Public members       Public                  Private                 Protected
// */
// class Derived : protected Base{
      
// };

/*
the following which will never inherited
-constructor 
- destructor
- friend function
*/

// int main(){
//     Base b;
//     Derived d;
//     //cout<<d.a; //-- Will not work since a is protected in both of the case as well as in derived class
//     return 0;
// }




// class Base{
//     protected:
//     int a;

//     private:
//     int b;

//     public:
//     int c;
// };


// class Derived : public Base{

      
// };

// int main(){
//     Base b;
//     Derived d;
//     cout<<d.c;
//     return 0;
// }






#include<iostream>
using namespace std;
class B{
    int a;
    public:
    int b;
    void get_ab();
    int get_a();
    void show_a();
};
class D:public B{
    int c;
    public:
    void mul(void);
    void display(void);
};
void B::get_ab(void){
    a=5;
    b=10;
}

int B::get_a(){
    return a;
}
void B::show_a(){
    cout<<"a="<<a<<"\n";
}
void D::mul(){
    c=b*get_a();
}
void D::display(){
    cout<<"a="<<get_a()<<"\n";
    cout<<"b="<<b<<"\n";
    cout<<"c="<<c<<"\n";
}
int main(){
    D d;
    d.get_ab();
    d.mul();
    d.show_a();
    d.display();
    d.b=20;
    d.mul();
    d.display();
    return 0;
}




























