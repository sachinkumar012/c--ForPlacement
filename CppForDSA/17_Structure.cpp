#include<iostream>
using namespace std;

//---- Structure-----***
// it is a user-defined function in which it store different data types
//Structures (also called structs) are a way to group several related variables into one place. Each variable in the structure is known as
// a member of the structure. Unlike an array, a structure can contain many different data types (int, string, bool, etc.).


// The main differences between the structures of C and C++ are as follows. 

// We can have both data members and functions in a C++ structure. However, we can only have data members and not member functions in a C structure.
// Constructors are permitted in C++ but not in C.
// Static members are allowed in C++ but not in C.
// Direct initialization of data members is allowed in C++ but is not in C. 
// Writing the 'struct' keyword is mandatory in C but not C++. 
// C++ supports access modifiers while not supported by C. 
// C++ can have pointers and references to a struct, but C can only have pointers. 
// Data hiding is possible in C++ while not in C. 
// Sizeof operator generates 0 for empty structure in C while generates 1 for empty structure in C++. 


// struct employee
//     {
//         int eid;
//         char favchar;
//         float salary;
//     };
//     int main(){
//         struct employee sachin;
//         sachin.eid=12201913;
//         sachin.favchar='s';
//         sachin.salary=90000.00;
//         cout<<"The eid of sachin is :"<<sachin.eid<<endl;
//         cout<<"The favchar of sachin is :"<<sachin.favchar<<endl;
//         cout<<"The salary of sachin is :"<<sachin.salary<<endl;
// return 0;
// }



// struct employee
// {
// 	int id;
// 	string name;
// 	string dept;
// 	public:
// 		void input()
// 		{
// 			cout<<"\nEnter id:";
// 			cin>>id;
// 			cin.ignore();//It is used to clear the input buffer(to avoid input skipping)
// 			cout<<"\nEnter name:";
// 			getline(cin,name);//It is used to take input for string object(or string typed variable)
// 			cout<<"\nEnter dept:";
// 			getline(cin,dept);
// 		}
// 		void display()
// 		{
// 			cout<<"ID: "<<id<<" "<<"NAME: "<<name<<" DEPARTMENT: "<<dept;
// 		}
		
// };
// int main()
// {
// 	employee obj[4];
// 	for(int i=0;i<4;i++)
// 	{
// 		obj[i].input();
// 	}
// 	cout<<"\nEmployee Data:";
// 	for(int i=0;i<4;i++)
// 	{
// 		obj[i].display();
// 		cout<<"\n";
// 	}
	
// 	return 0;
// }


// typedef struct employee // After using this typedef
//     {
//         int eid;  // 4
//         char favchar;   // 1
//         float salary;  //4 here the total memory are counted as memory
//     }ep;  //by using this now you can directly write variable as ep sachin
//     int main(){
//         ep sachin;
//         ep fouziya;
//         sachin.eid=12201913;
//         sachin.favchar='S';
//         sachin.salary=9000000.00;
//         fouziya.eid=12202323;
//         fouziya.favchar='F';
//         fouziya.salary=800000.00;
//         cout<<"The eid of sachin is :"<<sachin.eid<<endl;
//         cout<<"The favchar of sachin is :"<<sachin.favchar<<endl;
//         cout<<"The salary of sachin is :"<<sachin.salary<<endl;
//     cout<<endl;
//         cout<<"The eid of fouziya is :"<<fouziya.eid<<endl;
//         cout<<"The favchar of fouziya is :"<<fouziya.favchar<<endl;
//         cout<<"The salary of fouziya is :"<<fouziya.salary<<endl;
// return 0;
// }
