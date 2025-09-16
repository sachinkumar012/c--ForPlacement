#include<iostream>
using namespace std;

/*
****---Syntax for inheriting in multiple inheritance---****
class derived : visibility-made base1 , visibility-mode base2{
    class bosy of derived class;
}
*/

/*
------ Synatx for multiple inheritance---------------
class derived:public base1,public basse2{
    // body of class
};
*/

// class Base1{
//     protected:
//     int base1_int;

//     public:
//     void set_base1_int(int);
//     void get_base1_int(void);
// };

// void Base1 :: set_base1_int(int a){
//     base1_int=a;
// }

// class Base2{
//     protected:
//     int base2_int;

//     public:
//     void set_base2_int(int);
//     void get_base2_int(void);
// };

// void Base2 :: set_base2_int(int a){
//     base2_int=a;
// }

// class derived : public Base1 , public Base2{
//     public:
//     void show(){
//         cout<<"The value of Base1 is: "<<base1_int<<endl;
//         cout<<"The value of Base2 is: "<<base2_int<<endl;
//         cout<<"The sum of base1 and base2 is: "<<base1_int + base2_int<<endl;
//     }
// };

// /*
// The inherited derived class will look something like this:
// Data members:
//     base1_int() ---> protected
//     base2_int() ---> protected

// member function:
//     set_base1_int() ---> public
//     set_base2_int() ---> public
//     set_show() ---> public

// */

// int main(){
//     derived sachin;
//     sachin.set_base1_int(23);
//     sachin.set_base2_int(23);
//     sachin.show();
// return 0;
// }


// class student{
//     protected:
//     int roll_number;

//     public:
//     void set_roll_number(int);
//     void get_roll_number();
// };

// void student :: set_roll_number(int r){
//     roll_number=r;
// }

// void student :: get_roll_number(){
//     cout<<"Your Roll number is: "<<roll_number<<endl;
// }

// class marks{
//     protected:
//     float maths;
//     float physics;
//     float chemistry;
//     float english;
//     float painting;

//     public:
//     void set_marks(float , float , float , float , float);
//     void get_marks();
// };

// void marks :: set_marks(float mth , float phy , float che , float eng , float paint){
//     maths=mth;
//     physics=phy;
//     chemistry=che;
//     english=eng;
//     painting=paint;
// }

// void marks :: get_marks(){
//     cout<<"The marks obtained in maths is: "<<maths<<endl;
//     cout<<"The marks obtained in physics is: "<<physics<<endl;
//     cout<<"The marks obtained in chemistry is: "<<chemistry<<endl;
//     cout<<"The marks obtained in english is: "<<english<<endl;
//     cout<<"The marks obtained in painting is: "<<painting<<endl;
// }

// class percentage : public student , public marks{
//     public:
//     void show(){
//         get_roll_number();
//         get_marks();
//         cout<<"The percantage is: "<<(maths + physics + chemistry + english + painting)/5<<endl;
//     }
// };

// int main(){
//     percentage sachin;
//     sachin.set_marks(85,96,65,73,83);
//     sachin.set_roll_number(66);
//     sachin.show();
// }



#include<iostream>
using namespace std;

class M{
    protected:
    int m;
    public:
    void get_m(int);
};

class N{
    protected:
    int n;
    public:
    void get_n(int);
};

class P:public M,public N{
    public:
    void display(void);
};

void M::get_m(int x){
    m=x;
}

void N::get_n(int y){
    n=y;
}

void P::display(void){
    cout<<"m="<<m<<endl;
    cout<<"n="<<n<<endl;
    cout<<"m*n="<<m*n<<endl;
}

int main(){
    P p;
    p.get_m(10);
    p.get_n(20);
    p.display();
    return 0;
}























