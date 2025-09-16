#include <iostream>
using namespace std;

//--------------constructor overloading------------------------------
/*
1. when more than one type of constructor are defined in the same class, then constructor overloading happen
2. Compiler will distinguish among various constructor calls, depending upon the parameter passed
*/

/*
Dynamic constructor:-
It is the type of constructor which helps in the DMA(dynamic memory allocation) process inside class defination
*/


// class Complex{
//     private:
//     int x;
//     int y;

//     public:
//     Complex(int a, int b){
//         x=a;
//         y=b;
//     }

//     //-- int one program we can have multiple constructor overloading
//     Complex(int a){
//         x=a;
//         y=0;
//     }

//     Complex (){
//         x=0;
//         y=0;
//     }

//     void printNumber(){
//         cout<<"The number is: "<<x<<" + "<<y<<"i"<<endl;
//     }
// };

// int main(){
//     Complex c1(4,55);
//     c1.printNumber();

//     Complex c2(6);
//     c2.printNumber();

//     Complex c3(0);
//     c3.printNumber();

//     return 0;
// }



// class Complex
// {
// private:
//     int a;
//     int b;

// public:
//     Complex(int x, int y)
//     {
//         a = x;
//         b = y;
//     }

    // Complex(int x){
    //     a=x;
    //     b=0;
    // }

//     Complex(int y)
//     {
//         a = 0;
//         b = y;
//     }

//     Complex()
//     {
//         a = 0;
//         b = 0;
//     }

//     void displayNumber()
//     {
//         cout << "The number is: " << a << " + " << b << "i" << endl;
//     }
// };

// int main()
// {
//     Complex c1(9, 3);
//     c1.displayNumber();

//     Complex c2(7);
//     c2.displayNumber();

//     Complex c3(0);
//     c3.displayNumber();

//     Complex c4(7);
//     c4.displayNumber();

//     return 0;
// }



//----------********** Constructor with Default Argument *********----------

// class Simple{
//     private:
//     int data1;
//     int data2;

//     public:
//     //-- Here y gives default argument
//     Simple(int x , int y=9){
//         data1=x;
//         data2=y;
//     }

//     void printNumber();
//     //--- we can define the print but not 
// };

// //-- here we are defining:---
// void Simple :: printNumber(){
//     cout<<"The value of data1 is: "<<data1<<" The value of data2 is: "<<data2<<endl; 
// }

// int main(){
//     //-- its  given two argument but i have already given the default value
//     //Simple s(9,4);
//     //s.printNumber();
//     //=-- so if you pass here with one argument then its ok because its already given the default value to it
    
//     Simple p(8);
//     p.printNumber();
    
// }




// class Simple{
//     private:
//     int data1;
//     int data2;
//     int data3;

//     public:
//     //-- Here y gives default argument
//     Simple(int x , int y=9 , int z=5){
//         data1=x;
//         data2=y;
//         data3=z;
//     }

//     void printNumber();
//     //--- we can define the print but not 
// };

// //-- here we are defining:---
// void Simple :: printNumber(){
//     cout<<"The value of data1 is: "<<data1<<" The value of data2 is: "<< data2<<" The value of data3 is: "<< data3<<endl; 
// }

// int main(){
//     //-- its  given two argument but i have already given the default value
//     //Simple s(9,4);
//     //s.printNumber();
//     //=-- so if you pass here with one argument then its ok because its already given the default value to it
    
//     Simple p(8); //-- here by default it gives the value of default argument
//     //--- but if you are given data here then it gived more priority(i think due to local)
//     p.printNumber();
    
// }



// //--- copy constrctor with the default argument

// class Student 
// { 
// int roll_no; 
// int marks; 
// public: 
// Student() 
// { 
// roll_no=0; 
// marks=0; 
// } 
// Student(int r,int m=0) 
// { 
// roll_no=r; 
// marks=m; 
// } 
// void show_data() 
// { 
// cout<<"\n Roll no=:"<<roll_no; 
// cout<<"\t Marks="<<marks; 
// } 
// }; 
// int main() 
// { 
// Student s1; 
// s1.show_data(); 
// Student s2(3); 
// s2.show_data(); 
// Student s3(5,98); 
// s3.show_data(); 
// return 0; 
// }