#include<iostream>
#include<iomanip>
using namespace std;

/*
Manipulators:-They are used to format input and output stream in c++

Two categories
1. Manipulator taking argument
2. Manipulator without argumnet

1. Manipulator taking argument
<iomanip>---Header file
setw()->will take integer argument(used to assign a bit which is further used to format the output in right justified manner)
setfill()->will take character argument
setprecision()->will take integer argument
//-- it will control the precision of the output by setting no of digits to display after decimal point
float a=34.5267
cout<<fixed<<setprecision(2)<<a;
output is 34.5;
setbase()->will take integer argument

*/

// int main(){
//     float a=34.5257;
//     cout<<fixed<<setprecision(2)<<a;
//     //--- fixed(means six digit precision)
//     return 0;
// }


// int main(){
//     float a=34.5257;
//     cout<<setprecision(2)<<a;
//     //--- fixed(means six digit precision)
//     return 0;
// }


// int main(){
//     float a=34.5257;
//     cout<<fixed<<a;
//     //--- fixed(means six digit precision)
//     return 0;
// }


//-------------***********----------- Set Base -------------*************
/*
setbase(int) argument
binary-2(0,1),
 decimal-10(0-9),
 octal-8(0-7),
 hexadecimal-16(0-9,9-15(a-f))
*/


// int main(){
//     int a=15;
//     cout<<"Hexadecimal: ";
//     cout<<setbase(16)<<a<<endl;
//     cout<<"Binary: ";
//     cout<<setbase(2)<<a<<endl;
//     cout<<"Octal: ";
//     cout<<setbase(8)<<a<<endl;
//     cout<<"Decimal: ";
//     cout<<setbase(10)<<a<<endl;
// }



//-----------*******--------- Manipulator without argument ----------*******
/*
hex:- to represent o/p in hexxadeximal format
oct:- to represent o/p in octal format,
dec:- to represent o/p in decimal format,
endl:- for new line.
ws:-To ignore leading white space in the input
ends:- to append null character('\0) at the end of string
scientific:-To represent o/p in scientific notation
*/

// int main(){
//     int a=15;
//     cout<<"Hexadecimal: ";
//     cout<<hex<<a<<endl;
//     cout<<"Octal: ";
//     cout<<oct<<a<<endl;
//     cout<<"Decimal: ";
//     cout<<dec<<a<<endl;

//     //ends:- to append null character('\0) at the end of string
//     cout<<"Hello"<<ends<<"World";
// }


//---**** White space ****-----

//-- without using white space(ws command)
// int main(){
//     char str[90];
//     cout<<"\nEnter the string: ";
    
//     cin.getline(str,90); //-- multi word input(or say string)
//     cout<<str;
//     return 0;
// }


//-- after using white space(ws command)
// int main(){
//     char str[90];
//     cout<<"\nEnter the string: ";
//     cin>>ws;
//     cin.getline(str,90); //-- multi word input(or say string)
//     cout<<str;
//     return 0;
// }



//---  scientific:-To represent o/p in scientific notation(1.2e+001=1.23*10^1)

// int main(){
//     double x=23.34262623;
//     cout<<scientific<<x;
//     return 0;
// }


