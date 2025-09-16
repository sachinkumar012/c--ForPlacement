#include<iostream>
using namespace std;
//---*** Function Overloading ***---
// defines as the process of having two or more function with the same name , but different in parameters
// in function overloading , the function is redefined by using either different types of argument or a diff no of arguments


// int area(int);
// int area(int ,int);
// float area(float);
// float area(float, float);

// int main(){
//     int l,b,s;
//     float radius,base,height;
//     cout<<"\nEnter the side: ";
//     cin>>s;
//     cout<<"\nArea of square is: "<<area(s);
//     cout<<"\nEnter length and breadth: ";
//     cin>>l>>b;
//     cout<<"\nArea of rectangle is : "<<area(l,b);
//     cout<<"\nEnter radius: ";
//     cin>>radius;
//     cout<<"\nArea of circle is: "<<area(radius);
//     cout<<"\nEnter height and base: ";
//     cin>>height>>base;
//     cout<<"Area of rectangle: "<<area(base,height);
// }

// int area(int s){
//     return s*s;
// }

// int area(int l, int b){
//     return l*b;
// }
// float area(float r){
//     return 3.14*r*r;
// }

// float area(float b, float h){
//     return 0.5*b*h;
// }



////-----------------************ Overloading member function ***************-------------------------

// class shape{
//     public:

//     int area(int s){
//     return s*s;
// }

// int area(int l, int b){
//     return l*b;
// }
// float area(float r){
//     return 3.14*r*r;
// }

// float area(float b, float h){
//     return 0.5*b*h;
// };

// int main(){
//     shape obj;
//     int l,b,s;
//     float radius,base,height;
//     cout<<"\nEnter the side: ";
//     cin>>s;
//     cout<<"\nArea of square is: "<<obj.area(s);
//     cout<<"\nEnter length and breadth: ";
//     cin>>l>>b;
//     cout<<"\nArea of rectangle is : "<<obj.area(l,b);
//     cout<<"\nEnter radius: ";
//     cin>>radius;
//     cout<<"\nArea of circle is: "<<obj.area(radius);
//     cout<<"\nEnter height and base: ";
//     cin>>height>>base;
//     cout<<"Area of rectangle: "<<obj.area(base,height);
// }
// }


/*
paramete passing mechanism

call by value
calll by address(call by pointer)  /// dupplicate copy is created
call by refrence
*/

// void call_by_value(int,int);

// int main(){
//     int a=10,b=12;
//     call_by_value(a,b);
//     cout<<a<<" "<<b<<endl;
//     return 0;
// }

    //-- changes are never reflected back , became entire work is done on duplication of actual arguments 
    //-- values of actual argument are copied to formal argument
    //-- it can taken more time and space as duplicate values are created
    //-- original values are safe
    //-- we can pass variables, constant and expression are passed
// void call_by_value(int x,int y){
//     x=x+1;
//     y=y+1;
//     cout<<x<<" "<<y;
// }


//--------******************//------------- call by address ---------------*****************-*-*-*

// void call_by_address(int*,int*);

// int main(){
//     int a=10,b=12;
//     call_by_address(&a,&b);
//     cout<<a<<" "<<b<<endl;
//     return 0;
// }

// void call_by_value(int *p1,int *p2){
//     *p1=*p1+1;
//     *p2=*p2+1;
// }

/*
changes will reflected back , as entire work is done on original variable
address of the avriable are passed as a actual argument
pointer will be formal argument
original values are never safe less time and less memory consumed, no duplicate are created

*/

// int add(int a, int b){
//     cout<<"Using function with 2 argument: "<<endl;
//     return a+b;
// }

// int add(int a, int b, int c){
//     cout<<"Using function with 3 argument: "<<endl;
//     return a+b+c;
// }
// int main(){
//     cout<<"The sum of 3 and 6 is "<< add(3,6)<<endl;
//     cout<<"The sum of 3 and 6 is "<< add(3,6,8)<<endl;

// return 0;
// }


// -- Volume of sphere---**

// int volume_of_sphere(double r, int h){
//     return (3.14 * r * r * h);
// }
// //-- Volume of a cube
// int volume_of_cube(int a){
//     return a*a*a;
// }

// //--Volume of a rectangle 

// int volume_of_rectangle(int l, int b, int h){
//     return l*b*h;
// }

// int main(){
//     int radius,height;
//     cout<<"Enter the radius: "<<endl;
//     cin>>radius;
//     cout<<"Enter the height: "<<endl;
//     cin>>height;
//     cout<<"The volume of cylinder is: "<<volume_of_sphere(radius,height)<<endl;

//     int side;
//     cout<<"Enter the side of cube: "<<endl;
//     cin>>side;
//     cout<<"The volume of cube is: "<<volume_of_cube(side)<<endl;

//     int length,breadth,heightt;
//     cout<<"Enter the leghth of rectangle: "<<endl;
//     cin>>length;
//     cout<<"Enter the breadth of rectangle: "<<endl;
//     cin>>breadth;
//     cout<<"Enter the height of rectangle: "<<endl;
//     cin>>heightt;
//     cout<<"The volume of rectangle is: "<<volume_of_rectangle(length,breadth,height)<<endl;
//     return 0;
//


//------***--**-**------ Function call by refrence ------------*****-*-******
// it is alias(another variable) of already existing variable
/* in refrence variable is doesnot require any extra memory
Actual and formal arguments will be created in same memory location
In call by reference, original value is modified because we pass reference (address).


int a=20;
int &b=a;
*/
//-----------*************** coding practice of the call by reference-----------**************

void swap(int & , int &);

int main(){
    int a=90,b=50;
    cout<<"\nValues of a and b before swapping: "<<a<<" "<<b<<endl;
    swap(a,b);
    cout<<"\nValue of a and b after swapping: "<<a<<" "<<b<<endl;
    return 0;
}

void swap(int &r1, int &r2){  //--- here a nad b are the alias variable (or refrences to a and b)
    int temp=r1;
    r1=r2;
    r2=temp;
}


// #include <iostream>

// enum Direction {

//     North,
//     West,
//     South,
//     East
// };

// class Navigator {
// public:
//     int input() {
//         std::cin >> n;
//     }

//     void displayNavigationInstruction() {
//         switch (direction) {
//             case North:
//                 std::cout << "Move North" << std::endl;
//                 break;
//             case East:
//                 std::cout << "Move East" << std::endl;
//                 break;
//             case West:
//                 std::cout << "Move West" << std::endl;
//                 break;
//             case South:
//                 std::cout << "Move South" << std::endl;
//                 break;
//             default:
//                 std::cout << "Invalid direction" << std::endl;
//         }
//     }
    
// private:
//     Direction direction;
//     int n;

// };

// int main() {
//     Navigator navigator;

//     navigator.input();
//     navigator.displayNavigationInstruction();

//     return 0;
// }