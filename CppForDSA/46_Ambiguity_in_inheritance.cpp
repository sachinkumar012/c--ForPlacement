#include<iostream>
using namespace std;

// class Base1{
//     public:
//     void greet(){
//         cout<<"Calling Base_1 class"<<endl;
//         cout<<"How are you??"<<endl<<endl;
//     }
// };

// class Base2{
//     public:
//     void greet(){
//         cout<<"Calling Base_2 class"<<endl;
//         cout<<"Kaise ho??"<<endl;
//     }
// };

// int main(){
//     Base1 base1_obj;
//     Base2 base2_obj;

//     base1_obj.greet();
//     base2_obj.greet();
// return 0;
// }

/* 
--- Above code is right if you creating class object in main function and
calling the greet function then they are calling according to their object

--- But the ambiguity came when we are writing the code in the multiple function
in one derived class is inherited by two base class.

-- But there is problem occur when we are declaring the derived class and have to
call one of the function from the base class but there are two base class whom to call
it is not clerify between the two class,  so here Ambiguity came 
*/


//--- Ambiguity resolved ----

// class Base1{
//     public:
//     void greet(){
//         cout<<"Calling Base_1 class"<<endl;
//         cout<<"How are you??"<<endl<<endl;
//     }
// };


// class Base2{
//     public:
//     void greet(){
//         cout<<"Calling Base_2 class"<<endl;
//         cout<<"Kaise ho??"<<endl;
//     }
// };

// class derived : public Base1 , public Base2{
//     int a;
//     public:
//     void greet(){
//         //-- To remove the ambiguity from the program then use  scope resolution with their base class
//         Base2 :: greet();  //-- Ambiguity resolution
//         Base1 :: greet();
//         //--- If you want to call Base_1 then it call Base else if you wnat Base_2 then Base_2
//     }
// };

// int main(){
//     Base1 base1_obj;
//     Base2 base2_obj;

//     base1_obj.greet();
//     base2_obj.greet();

//     derived d;
//     d.greet(); //--- here greet is ambigious
// return 0;
// }


// class B{
//     public:
//     void say(){
//         cout<<"Hello world!!"<<endl;
//     }
// };


// class D{
//     int a;
//     public:
//     void say(){
//         cout<<"Hello my beautiful people!!"<<endl;
//     }
// };


// int main(){
//     B b;
//     b.say();

//     D d;
//     d.say();
// }


// class B{
//     public:
//     void say(){
//         cout<<"Hello world!!"<<endl;
//     }
// };


// class D : public B{
        //-- agar yaha p derived ka apna function h to woo call ho jayega 
        //--- Nahi to wo uper wale function ko he call krega
    // int a;
    // public:
    // void say(){
    //     cout<<"Hello my beautiful people!!"<<endl;
    // }
//};


// int main(){
//     B b;
//     b.say();

//     D d;
//     d.say();
// }


// class B1{
//     public:
//     void show_data(){
//         cout<<"\nin the Base class 1";
//     }
// };

// class B2{
//     public:
//     void show_data(){
//         cout<<"\nin the Base class 2";
//     }
// };

// class D:public B1,public B2{
//     public:
//     D(){
//         cout<<"This class D has inherited from both the classes: ";
//     }
// };

// int main(){
//     D obj;
//     obj.B1::show_data();
//     obj.B2::show_data();
//     return 0;
// }


class B{
    protected:
    int x;
    public:
    void get_dataB(){
        cout<<"\nEnter value of x: ";
        cin>>x;
    }
};

class DB1:public virtual B{
    protected:
    int y;
    public:
    void get_dataDB1(){
        cout<<"\nEnter value of y: ";
        cin>>y;
    }
};

class DB2:public virtual B{
    protected:
    int z;
    public:
    void get_dataDB2(){
        cout<<"\nEnter value of z: ";
        cin>>z;
    }
};

class D:public DB1,public DB2{
    public:\
    void sum(){
        int result;
        result=x+y+z;
        cout<<"\nResult is: "<<result;
    }
};

int main(){
    D obj1;
    obj1.get_dataDB1();
    obj1.get_dataDB2();
    obj1.sum();
    return 0;
}


