#include<iostream>
using namespace std;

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
    
// }

// int main(){
//     Complex c1,c2;
//     //-- in the constructor we are not going to use c1.setdata it automatically run the program
//     c1.printNumber();
//     c2.printNumber(); 

// return 0;
// }



// class Complex{
//     private:
//     int a;
//     int b;

//     public:
//     // constructor declaration
//     Complex(int , int);
    
//     void printNumber(){
//         cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
//     }
// };


//*********---------***/*--//**-------
// //-- this is a parametrized constructor it takes parameter
// Complex :: Complex(int x , int y){
//     a=x;
//     b=y;

// }

// int main(){
//     //-- implicit call
//     Complex x(9,8);
//     //-- in the constructor we are not going to use c1.setdata it automatically run the program
//     x.printNumber();

//     //-- Explicit call
//     Complex y= Complex(5,6);
//     y.printNumber(); 

// return 0;
// }



// class Point{
//     private:
//     int x;
//     int y;

//     public:
//     Point(int a, int b){
//         x=a;
//         y=b;
//     }

//     void displayPoint(){
//         cout<<"The point is: ("<<x<<","<<y<<")"<<endl;
//     }
// };

// // create a function which two 2 points objects and compute the distance between those points
// int main(){
//     Point p(1,3);
//     p.displayPoint();

//     Point q(6,8);
//     q.displayPoint();
//     return 0;
// }


// class Point{
//     private: 
//     int a;
//     int b;

//     public:
//     Point (int v1, int v2){
//         a=v1;
//         b=v2;
//     }

//     void printNumber(){
//         cout<<"The number is: "<<"("<<a<<","<<b<<")"<<endl;
//     }
// };


// int main(){
//     Point p(8,9);
//     p.printNumber();

//     Point q(7,6);
//     p.printNumber();

// }


//--- Write a program to print the point of the two coordinate using constructor
//-- in constructor all the name is same as class name(due to overcome from the confusion)

// class X{
//     private:
//     int x;
//     int y;

//     public:
//     X(int v1, int v2){
//         x=v1;
//         y=v2;
//     }

//     void displayPoints(){
//         cout<<"The points are: "<<"("<<x<<","<<y<<")"<<endl;
//     }
// };

// int main(){
//     X p(8,5);
//     p.displayPoints();

//     X q(94,43);
//     q.displayPoints();

//     return 0;
// }


//-- 