#include<iostream>
using namespace std;

//--------********------ Destructor -------********-------
//-- It is an instance member function that is invoked automatically whenever an object is going to be destroyed
//-- Constructor is used to initialize the object of the class while
//-- Destructor is called by compiler when the object is destroyed
//-- destructor ka kaam h jo memory constructor ke object ko ko gher ko rakhi h use destroy kr de
//-- Desstructor never takes an argument nor does it return any value
/*

/*
//Destructors:-destructorsis a member function of class which has same name as that of class.it is called when object of the class is destryed(or goes out of scope)
// it is always preceded with titled(~)
// It will not take any parameter
// it has noi return type(not even void
// it is defined in the public section of class
// cinstructor and destructor are never inherited
// only one destruv=ctor defination is allowed inside class , hence destructor overloading is not allowed
// if DMA is  done inside class then delete operator expression should be written inside destructor for automatic deallocation of memory and consequently avoiding memory memory leak situation
// The order of execution of destructor will be reverse so that of constructor
*/
/*
******---- Syntax----*****

class Test{
    public:
        Test(){
            cout<<"Test object Created"<<endl;
        }
    ~Test(){
        cout<<"Test object created"<<endl;
    }
}

*/

// int count=0;
// class num{
//     public:
//         num(){
//             count++;
//             cout<<"This is time when constructor is called for object."<<count<<endl;
//     }

//     ~num(){
//         cout<<"This is time when my destructor called for object number"<<count<<endl;
//         count--;
//     }

// };

// int main(){
//     cout<<"We are inside our main function"<<endl;
//     cout<<"Creating first object n1"<<endl;

//     num n1;
//     {
//         cout<<"Entering tnum block"<<endl;
//         cout<<"Creating two more object"<<endl;
//         num n2,n3;
//         cout<<"Exiting this num block"<<endl;
//     }
//     cout<<"Back to main"<<endl;
// }


// class Abc{
//     public:
//         int a,b,c;
//         Abc(){
//             a=0;
//             b=0;
//             c=0;
//         }
//     Abc(int x , int y , int z){
//         a=x;
//         b=y;
//         c=z;
//         cout<<"Constructor executed"<<endl;
//     }
//     ~Abc(){ 
//         cout<<"Destructor executed"<<endl;
//     }
// };

// int main(){
//     Abc m,m1,m2,m3,m4,m5;
// }


// class Test{
//     public:
//     Test(){
//         cout<<"\n Constructor executed";
//     }

//     ~Test(){
//         cout<<"\n Destructor executed";
//     }
 
  
// };

// int main(){
//     Test t,t1,t2,t3,t4,t5,t6;
//     return 0;
// }



//-- defining the gloal variable

// int count=0;

// class sachin{
//     public:
//         sachin(){
//         count++;
//         cout<<"This is the time when constructor object called"<<count<<endl;
//         }

//         ~sachin(){
//         cout<<"This is the time when destructor object is called"<<count<<endl;
//         count--;
//     }

// };

// int main(){
//     cout<<"Program start with main function"<<endl;
//     cout<<"Ceating two more object"<<endl;

//     int sachin1;{
//         cout<<"Entering sachin block"<<endl;
//         cout<<"Creting two more object"<<endl;
//         sachin sachin2,sachin3;
//         cout<<"existing from this block"<<endl;
//     }
//     cout<<"back to the main function"<<endl;
// }

/*Name of destructor is same as that of the class 
Destructor's name is preceded by tilde symbol ~ 
A destructor is also called when the programmer explicitly deletes an object using 
the delete operator 
Like a constructor,a destructor is also declared in the public section 
The order of invoking a destructor is the reverse of invoking a constructor 
Destructor do not take any argument and hence cannot be overloaded 
A destructor does not return any value 
Destructor is automatically invoked when the object goes out of scope 
Such as-the function ends,the program ends,a block containing local variable ends 
When delete operator is called*/ 


// class Sample 
// { 
// private: 
// int x; 
// public: 
// Sample(int n) 
// { 
// x=n; 
// cout<<"\n Constructor Called for object with value:"<<x; 
// } 
// ~Sample() 
// { 
// cout<<"\n Destructor Called for object with value:"<<x; 
// } 
// }; 
// int main() 
// { 
// Sample s1(1); 
// Sample s2(2); 
// Sample s3(3); 
// return 0; 
// }


// class Sample
// {
// private:
// static int num_objects;
// static int num_objects_destroyed;
// public:
// Sample()
// {
// num_objects++;
// }
// ~Sample()
// {
// num_objects_destroyed++;
// }
// void show_data()
// {
// cout<<"\n\n Number of objects created:"<<num_objects;
// cout<<"\n Number of objects destroyed:"<<num_objects_destroyed;
// cout<<"\n Number of objects active:"<<num_objects-num_objects_destroyed;
// }
// };
// int Sample::num_objects=0;
// int Sample::num_objects_destroyed=0;
// void my_func()
// {
// Sample s8,s9;
// s9.show_data();
// }
// int main()
// {
// Sample s1,s2,s3;
// {
// s1.show_data();//Created:3,Destroyed:0,Active:3
// Sample s4;
// {
// Sample s5;
// s5.show_data();//Created:5,Destroyed:0,Active:5
// }
// }
// s3.show_data();//Created:5,Destroyed:2,Active:3//Leaving local scope
// my_func();//Created:7,Destroyed:2,Active:5
// s2.show_data();//Created:7,Destroyed:4,Active:3//Leaving function scope
// return 0;
// }


#include<string.h>
class String
{
private:
	char *s;
	int size;
public:
	String(char *); // constructor
	~String();	 // destructor
};
String::String(char *c)
{
	size = strlen(c);
	s = new char[size+1];
	strcpy(s,c);
	cout<<"\nString is:"<<s;
}
String::~String()
{
	delete []s;
	cout<<"\n Memory freed which was allocated dynamically(Avoiding memory leak)";
}
int main()
{
    String obj1("Hello");
    return 0;
}