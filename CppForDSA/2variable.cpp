#include<iostream>
using namespace std;

//--------------------------------------------------------------------------------------//
///**** VARIABLES ****///
/*
variables are the container that store the data
variables of different data types :-
1.int (.....-2,-1,0,1,1......)
2.float(1.12,1.23.....)
3.character('a','v','f'......)
4.double(2.122314324... , 4.414333324.....)
5.boolean(for yes or no)
*/

// int sum=34; means sum is an integer variable which holds value 34 in memory

/*
syntax for declaring the variable in c++
data_type variable_name=value;
Ex:- int a=4;
int a=4, b=7;
--Based on scope variables can be classified into two types:-
1. Local variable
2. Global variable
*/

/*--Variable Scope--
scope of a variable is the region in code wheere the existence of variable is valid
1.Local Variable:-- Local variable are declared inside the braces of any function and can be accessed only from there.
2.Global Varibale:-- it declare outside any function and can be accessed from anywhere


using namespace std;
int main(){
    // int a= 9;
    // int b= 37;
    int a=9, b=37;
    float pi=3.14;
    char ch='a';
    cout <<"Here the value of a is "<<a<<" \nhere the value of b is "<<b;
    cout <<"\nHere the vaue of pi is: "<<pi;
    cout<<"\nHere the value of character ch is: "<<ch;
    return 0;
}

/*--scope of variable--

int glo=4; //** Global variable 
void sum(){
    int a;
    cout<<glo;
}
int main(){
    //** here we can create local and global variable with same name but preference is to local than global
    int glo=5, b=37; //** here local variable is more preferenceable than global variable
    glo=89;  //** here it also changes the value of local variable
    float pi=3.14;
    char ch='a';
    //** Now boolean variable
    bool m=true; //** (if its true --1)
    bool n=false; //**(false--0)
    sum(); //**here it calls sum function and find, is there any local variable if yes then print if no then find the global variable if yes then it print tha value
    cout<<glo<<m<<n; //** after that it print the updated value of glo in its local variable
    return 0;
}


//---Rules to declare variable in c++ ---
. variable name in c++ can range from 1 to 255;
. all variable name must begin with a letter of the aphabet or an underscore(_)
. after the first initial letter , variables name cam also contain letter and numbers
. variables names are case semsitive.
. no spaces or special character are allowed
. cannot use a c++ keyword(a reserved word) as a variable name


//----- Basic input and output -----//
. c++ comes with library which helps us in performing input/output. in c++ sequemce of bytes corresponding to inpt & output known is stream
. intptut stream:- direction of flow of bytes takes place from input device(for keyboard) in the main memory
. output stream:- direction of flow of bytes takes place from main memory to the output device( for display)
*/

// int main(){
//     int num1,num2;
//     cout<<"Enter num1: \n";/* '<<' called Insertion operator*/
//     cin>>num1;/* '<<' called Extraction operator*/
//     cout<<"Enter num2: \n";
//     cin>>num2;
//     cout<<"The sum of num1 & num2 is: "<<num1+num2;
// }

//--- List of reserved keywords in C++ ---
/*
. since they are used by the language itsself, hese keywords are not available for the re-defination or overloading.
. inshort , you cannot create a variable with these names
*/
