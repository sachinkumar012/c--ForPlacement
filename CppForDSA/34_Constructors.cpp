#include<iostream>
using namespace std;

//-----*****-----Constructor:-----*****-----
/*
1. A constructor in C++ is a special method that is automatically called when an object of a class is created.
1. it is a member function of class which has same name as that of class
2. it automatically invoked when object of class is created
3. it should be defined in the public section of class
4. it has no return type(not even void)
5. it can take parameters also(hence constructor overloading is allowed)
6. it is used to initialize member of the classs
7. it cannot be static in nature
2. constructor is a special member function eith thr same as of the class.
3. it is used to initislize the objects of itd class
4. constructor is also a function.
5. all classes name should be same 

Types: 
1. Default constructor(it will never take nay parameter)
2. Parameterixed constructor(it will take parameter)
3. copy constructor
4. Dynamic constructor
*/

// class Complex{
//     private:
//     int a;
//     int b;

//     public:
//     // constructor declaration
//     Complex(void);
    
//     void printNumber(){
//         cout<<"Your number is "<<a<<" + "<<"i"<<endl;
//     }
// };

// //-- define the complex function
// Complex :: Complex(void){ // default constructor taking no parameters.
//     a=10;
//     b=0;
// }

// int main(){
//     Complex c;
//     c.printNumber();
// return 0;
// }


// class Complex{
//     private:
//     int a;
//     int b;

//     public:
//     // constructor declaration
//     Complex(void);
    
//     void printNumber(){
//         cout<<"Your number is "<<a<<" + "<<"i"<<endl;
//     }
// };

// //-- define the complex function
// Complex :: Complex(void){
//     a=10;
//     b=0;
//     cout<<"Hello sachin"<<endl;
// }

// int main(){
//     Complex c1,c2,c3;
//     c1.printNumber();
//     c2.printNumber();
//     c3.printNumber();
// return 0;
// }

/*Properties of constructor:--
1. It shold be declare in the public section of the class
2. they are automatically invoked(call) whenever the objects are created
3. they cannot have return value type and do not have return value
4. it cann have defaults arguments.
5. we cannot refer to their address 
*/



//---- Default Constructor

// class abc_default
// {
//     int x,y;
//     public:
//     abc_default()
//     {
//         x=2;
//         y=3;
//         cout<<"\n Data members are initialized";
//     }
//     void display()
//     {

//         cout<<"\n Values of x and y are:"<<x<<" "<<y;
//     }

// };
// int main()
// {
//     abc_default obj1;
//     obj1.display();
//     return 0;
// }


// class abc_default
// {
//     int x,y;
//     public:
//     abc_default()
//     {
//         cout<<"\n Data members are initialized";
//     }

// };
// int main()
// {
//     abc_default obj[5];
//     return 0;
// }




//-- parameterized constructor
/*
it will take the argument from the main function these agrument assign to data member.
*/


// class abc_parameter
// {
//     int x,y;
//     public:
//     abc_parameter(int a,int b)
//     {
//         x=a;
//         y=b;
//     }
//     void display()
//     {
//         cout<<"\n Values of x and y are:"<<x<<" "<<y;
//     }
// };
// int main()
// {
// 	abc_parameter obj1(2,3),obj2(4,5);//First Way of calling constructor(implicit)
//     abc_parameter obj3=abc_parameter(6,7);//Second Way of calling constructor(explicit)
//     obj1.display();
//     obj2.display();
//     obj3.display();
//     return 0;
// }


//--- copyy constructor
/*
1. It is the type of constructor which initialize new object with the same value as already existing object is having
2. so it will create a new object whic acts like copy of existing object. 
3. it will always take object as an argument.
4. Object will pass by refrence approach
5. it will pass object by value, then compiler will give error
*/


// class abc_parameter
// {
//     int x,y;
//     public:
//     abc_parameter(int a,int b)
//     {
//         x=a;
//         y=b;
//     }
//     void display()
//     {
//         cout<<"\n Values of x and y are:"<<x<<" "<<y;
//     }
// };
// int main()
// {
// 	abc_parameter obj1(2,3),obj2(4,5);//First Way of calling constructor(implicit)
//     abc_parameter obj3=abc_parameter(6,7);//Second Way of calling constructor(explicit)
//     obj1.display();
//     obj2.display();
//     obj3.display();
//     return 0;
// }

