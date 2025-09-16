#include<iostream>
using namespace std;

//-- copy constructor-- copy constructor ek aisa constructor h jo ki dusre objects ka copy bana deta hai

// #include<iostream>
// using namespace std;

// //-- copy constructor-- copy constructor ek aisa constructor h jo ki dusre objects ka copy bana deta hai

// class Number{
//     private:
//     int a;

//     public:
//         Number(){
//             a=8;
//         };

//         //-- its also run without copy constructor

//         Number(int num){
//             a=num;
//         }
    
//     void display(){
//         cout<<"The number for this object is: "<<a<<endl;
//     }
// };

// int main(){
//     //-- here it show error because we are not declaring the default constrcutor(like Number(){} this)
//     Number x,y,z;
//     x=29;
//     x.display();
//     y.display();
//     z.display();

//     //-- run due to this step
//     Number z1(z);
//     z1.display();
// return 0;
// }


// class Number{
//     private:
//     int a;

//     public:
//         Number(){
//             a=8;
//         };

//         //-- when no copy constructor is found , compiler supplies its own copy constructor
//         Number(Number &obj){
//             cout<<"Copy constructor called-----"<<endl;
//             a=obj.a;
//         }

//         Number(int num){
//             a=num;
//         }
    
//     void display(){
//         cout<<"The number for this object is: "<<a<<endl;
//     }
// };

// int main(){
//     //-- here it show error because we are not declaring the default constrcutor(like Number(){} this)
//     Number x,y,z,t;
//     x=29;
//     x.display();
//     y.display();
//     z.display();

//     Number z1(x);  //-- copy constructor invoked
//     z1.display();

//      t=z;  //-- here copy constructor not called because its define already (t)
//      Number z3=3;  //-- here copy constructor invoked here (because z3 not define)
// return 0;
// }


class Number{
    private:
    int a;

    public:
        Number(){
            a=8;
        };

        //-- when no copy constructor is found , compiler supplies its own copy constructor
        Number(Number &obj){
            cout<<"Copy constructor called-----"<<endl;
            a=obj.a;
        }

        Number(int num){
            a=num;
        }
    
    void display(){
        cout<<"The number for this object is: "<<a<<endl;
    }
};

int main(){
    //-- here it show error because we are not declaring the default constrcutor(like Number(){} this)
    Number x,y,z,t;
    x=29;
    x.display();
    y.display();
    z.display();

    Number z1(x);  //-- copy constructor invoked
    z1.display();

    t=z;  //-- here copy constructor not called because its define already (t)
    t.display();

    Number z3=z;  //-- here copy constructor invoked here (because z3 not define)
    z3.display();
return 0;
}
/*
The number for this object is: 29
The number for this object is: 8
The number for this object is: 8
Copy constructor called-----
The number for this object is: 29
The number for this object is: 8
Copy constructor called-----
The number for this object is: 8
*/