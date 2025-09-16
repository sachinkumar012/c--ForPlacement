#include <iostream>
using namespace std;
// int i;
// class LFC
// {
// public:
//     ~LFC()
//     {
//         i=10;
//     }
// };

// int foo()
// {
//     i=3;
//     LFC ob;
//     return i;
// }
  
// int main()
// {
//     cout << foo() << endl;
//     return 0;
// }



//----- Type casting -------

//----- Automatic Type Conversion --------
/*
Automatic type conversion by the c++ compiler from the type that doesnt fit, to the type it wants

4. types of situation might arise in the data conversion:--
. conversion from the basic type to basic type
. conversion from the basic type to class type
. conversion from the class type to basic type
. conversion from the class type to class type(not in syllabus)

---- Basic type to other basic type -----
int x;
float y=10.00;
x=y;


--- Basic type to class type----

*/

// int main(){
//     int x;
//     float y=10.00;
//     x=y;
//     cout<<"Value of x will be: "<<x;
// }


//---- Basic type to class type -------

// class number{
//     int a;
//     public:
//     number(int t){
//         a=t;
//     }
//     void display(){
//         cout<<"a="<<a;
//     }
// };

// int main(){
//     number n1=100;
//     n1.display();
// }




// class time{
//     int hrs,minute;
//     public:
//     time(int t){
//         hrs=t/60;
//         minute=t%60;
//     }
//     void display(){
//         cout<<"hours: "<<hrs<<" minute: "<<minute;
//     }
// };

// int main(){
//     time t1(85);
//     t1.display();
// }




//--- class type to basic type-----


// class number{
//     int a;
//     public:
//     number(int t){
//         a=t;
//     }
//     void display(){
//         cout<<"a="<<a;
//     }
//     operator int(){
//         return a;
//     }

// };

// int main(){
//     number n1=100;
//     n1.display();
//     int x=n1;
//     cout<<"\nafter typecasting of x: "<<x;
// }



// class student{
//     private:
//     int rollno;
//     float fees;
//     public:
//     student(int a, float m){
//         rollno=a;
//         fees=m;
//     }
//     operator int(){
//         return(rollno);
//     }
//     operator float(){
//         return (fees);
//     }
// };

// int  main(){
//     int j;
//     float f;
//     student st(5,4200.50);
//     j=st;
//     f=st;
//     cout<<"\nValid of j:"<<j<<endl;
//     cout<<"\nValid of f:"<<f<<endl;
//     //getch();
// }


//---- class type to basic type--------
/*
constructor function doesnot support this operation
. So C++ allow us to define an overloaded casting operator that could be used to convert a class type t
data to basic type
. it is also known as conversion function\
. The typecasting operator function should satisfy following:--
condition
. it must be a class member
. it must not specify return type
. it must not have any arguments
*/


