#include<iostream>
using namespace std;

//----- Array of object ---------
/*
a collection of objects of the same class type that are stored in contiguous memory locations.
Since each item in the array is an instance of the class, each one's member variables can have 
a unique value.
*/

// class Employee{
//     private:
//     int id;
//     int salary;

//     public:
//     void setdata(void){
//         salary=12000; // set salary as 12000
//         cout<<"Enter the id of employee is: ";
//         cin>>id;
//     }

//     void getdata(void){
//         cout<<"The id this employee is: "<<id<<endl;
        
//     }
// };

// // if we have no of employee then we create an array to store the data
// int main(){
//     Employee sachin[10];
//     for (int i = 0; i < 5; i++)
//     {
//         sachin[i].setdata();
//         sachin[i].getdata();
//     }
//     sachin[0].getdata(); //-- from using the index we get the no of 0yh index number employee
//     return 0;
// }


// Write a program to write the complex number

// class Complex{
//     private:
//     int a;
//     int b;

//     public:
//     void setData(int n1 , int m1){
//         a=n1;
//         b=m1;
//     }

//     void setDataBySum(Complex o1, Complex o2){
//         a=o1.a + o2.a;
//         b=o1.a + o2.b;
//     }

//     void printComplex(){
//         cout<<"The Compplex number is: "<<a<<" + "<<b<<"i"<<endl;
//     }
// };


// int main(){
//     Complex c1,c2,c3;
//     c1.setData(1,2);
//     c1.printComplex();
    
//     c2.setData(3,4);
//     c2.printComplex();

//     c3.setDataBySum(c1,c2);
//     c3.printComplex();
//     return 0;
// }


class Complex_number{
    private:
    int m; 
    int n;

    public:
    void setData(int a, int b){
        cout<<"ENter the value of m: "<<endl;
        cin>>m;
        
        cout<<"Enter the value of n: "<<endl;
        cin>>n;

        m=a;
        n=b;
    }

    void sumByData(Complex_number obj_1, Complex_number obj_2){
        m=obj_1.m + obj_1.n;
        n=obj_2.m + obj_2.n;
    }

    void print_complex_number(){
        cout<<"The complex number is: "<<m<<" + "<<n<<"i"<<endl;
    }
};

int main(){
    Complex_number c1,c2,c3;
    c1.setData(3,5);
    c1.print_complex_number();

    c2.setData(5,7);
    c2.print_complex_number();

    c3.sumByData(c1,c2);
    c3.print_complex_number();
}