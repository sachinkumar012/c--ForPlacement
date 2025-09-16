#include <iostream>
using namespace std;
//-----***** Static data member *****-----
/*Static data members are class members that are declared using static keywords.
A static member has certain special characteristics which are as follows:
Only one copy of that member is created for the entire class and is shared by
 all the objects of that class, no matter how many objects are created.
when we compute the 

-- helps in tracking of number
*/

// class Employee{
//     private:
//     int id;
//     int count;

//     public:
//     void setdata(void){
//         cout<<"Enter the id: "<<endl;
//         cin>>id;
//     }
//     void getdata(void){
//         cout<<"The id of this employee is: "<<endl;
//         cout<<id<<endl;;
//     }
// };

// int main(){
// //     sachin.id=1;  // cannnot do this as id and count are private
// //     sachin.count=1;
//     Employee sachin, johnson, Abhinandan;
//     sachin.setdata();
//     sachin.getdata(); //-- here we cannot know which id is assciated with whom

//     johnson.setdata();
//     johnson.getdata();

//     Abhinandan.setdata();
//     Abhinandan.getdata();
// return 0;
// }

// class Employee{
//     private:
//     int id;
// static variable also called class variable
//     static int count; //if you are creating static variable then we dont initialize with 0, by default it initialize with 0(zero)

//     public:
//     void setdata(void){
//         cout<<"Enter the id: "<<endl;
//         cin>>id;
//         count++;
//     }
//     void getdata(void){
//         cout<<"The number of this employee is: "<< count<<" and this is employee id "<< id<<endl;

//     }
// };

// // default value of count = 0;
// int Employee :: count; // count will take memory at once after that only update

// int main(){
// //     sachin.id=1;  // cannnot do this as id and count are private
// //     sachin.count=1;
//     Employee sachin, johnson, Abhinandan;
//     sachin.setdata();
//     sachin.getdata(); //-- here we cannot know which id is assciated with whom

//     johnson.setdata();
//     johnson.getdata();

//     Abhinandan.setdata();
//     Abhinandan.getdata();
// return 0;
// }

///******----- if we are not using the static variable then we can initiate the value as 0;

// class Employee{
//     private:
//     int id;
//     int count;

//     public:
//     void setdata(void){
//         cout<<"enter the id of the employee: "<<endl;
//         cin>>id;
//         count++;
//     }

//     void getdata(void){
//         cout<<"The id of the employee is: "<<id<<endl;
//     }

// };

// int main(){
//     Employee rohan, mohan, pohan;

//     rohan.setdata();
//     rohan.getdata();

//     mohan.setdata();
//     mohan.getdata();

//     pohan.setdata();
//     pohan.getdata();

//     return 0;
// }

// if we start to count from 100o then
// class Employee{
//     private:
//     int id;
//     //static variable also called class variable
//     static int count; // start 1000 here is invalid

//     public:
//     void setdata(void){
//         cout<<"Enter the id: "<<endl;
//         cin>>id;
//         count++;
//     }
//     void getdata(void){
//         cout<<"The number of this employee is: "<< count<<" and this is employee id "<< id<<endl;

//     }
// };

// // default value of count = 0;
// int Employee :: count=1000; // but you can initiate the value 1000 here

// int main(){
// //     sachin.id=1;  // cannnot do this as id and count are private
// //     sachin.count=1;
//     Employee sachin, johnson, Abhinandan;
//     sachin.setdata();
//     sachin.getdata(); //-- here we cannot know which id is assciated with whom

//     johnson.setdata();
//     johnson.getdata();

//     Abhinandan.setdata();
//     Abhinandan.getdata();
// return 0;
// }

//-----*****----- static data function(run only with class not required object) *****-----*****----
/* ek aisa function banana chhte hai jo ki sirf static member ko acces kr ske(chahe wo function ho ya variable ho)*/
/*Static member functions in C++ are the functions that can access only the static data members.
These static data members share a single copy of themselves with the different objects of the same class.
A function can be made static by using the keyword static before the function name while defining a class.
*/


// class Employee
// {
// private:
//     int id;
//     static int count;

// public:
//     void setdata(void)
//     {
//         cout << "Enter the id of employee: " << endl;
//         cin >> id;
//     }

//     void getdata(void)
//     {
//         cout << "The id of the employee id " << id << " and the number of this employee is: " << count << endl;
//     }

//     static void getcount(void)
//     {
//         cout << "The value of count is: " << count << endl;
//     }
// };

// int Employee ::count = 1000;

// int main()
// {
//     Employee rohan, sohan, mohan;
//     rohan.setdata();
//     rohan.getdata();
//     Employee ::getcount(); // here we can run through class directly

//     sohan.setdata();
//     sohan.getdata();
//     Employee ::getcount();

//     mohan.setdata();
//     mohan.getdata();
//     Employee ::getcount();
//     return 0;
// }




// void increment(){
//     int a=0;  ///---the initial value of static is 0
//     a=a+1;
//     cout<<a<<" ";
// }

// int main(){
//     increment();
//     increment();
//     increment();
//     return 0;
// }


// void increment(){
//     static int a;  ///---the initial value of static is 0
//     a=a+1;
//     cout<<a<<" ";
// }

// int main(){
//     increment();
//     increment();
//     increment();
//     return 0;
// }


//--- in static there is memory sharing 

// class example{
//     static int count;  //-- just declaration of static variable
//     public:
//     void increment(){
//         count++;
//     }

//     static void display(){
//         cout<<"\n Number of object created are: "<<count;
//     }
// };

// int example :: count;   //-- defining a static variable

// int main(){
//     example obj1,obj2;
//     obj1.increment();
//     obj2.increment();
//     example :: display();  //--- use of scope resolution we are displaying the variable because of static display member function
//     return 0;
// }



//--- We can also assign the default value with 10,100 or anything

// class example{
//     static int count;  //-- just declaration of static variable
//     public:
//     void increment(){
//         count++;
//     }

//     static void display(){
//         cout<<"\n Number of object created are: "<<count;
//     }
// };

// int example :: count=100;   //-- defining a static variable with a defalut value of 100

// int main(){
//     example obj1,obj2;
//     obj1.increment();
//     obj2.increment();
//     example :: display();  //--- use of scope resolution we are displaying the variable because of static display member function
//     return 0;
// }


///-- WAP to create a unique id for the student

// class student{
//     static int id;
//     public:
//     void increment(){
//         id++;
//     }

//     static void display(){
//         cout<<"\nThe unique id the student is: "<<id;
//     }
// };

// int student :: id=1220;

// int main(){
//     student sachin,fiza,abhinandan;
//     sachin.increment();
//     student :: display();
//     fiza.increment();
//     student :: display();
//     abhinandan.increment();
//     student :: display();
//     return 0;
// }


//--- please copy the code from the lpu live of constructor problem