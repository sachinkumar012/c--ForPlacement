#include<iostream>
using namespace std;

//------- pointer----------
/*
it is a variable that a=store the address of another variable

Declaration:
<data_type> *<name_of_pointer>
int *ptr; (pointer to integer)(it can store address of the integer typed variable)

Initialization: (assigning address to the pointer)
int a=20;
int *ptr=&a;
*ptr=90;(value at the address)/ defremcing or indirection

Application:
Dynamic memory allocation(DMA)
-- memory are not fixed we can increase the memory at the run time 
but in other there are fixed size at the time of comile after that we cannot increase the size
int *ptr=(int*)malloc(1*sizeof(int));
it is used to implement various data structure like linked list, tree, graph
actual--call by pointer
formal--call by address

data types of  poiner and variable towards which pointer is pointing must be same
int a=91;
int *ptr=&a;(right)
float *ptr=&a;(wrong not the same data type)
multiple pointers can ponits towrads the same memory location at the same time
int a=10;
int *p1=&a;
int *p2=&a;
int *p3=&a;
*p1=100;
*p2=200;
*p3=300;
cout<<a;

*/

//--- HW write aobut 10 10 points each poinetr vs refrences
/*Definition: A pointer is a variable that stores the memory address of another variable. It enables indirect access to the value or data stored at that address.
Memory Address: Pointers provide a way to work with memory at a low level. They allow you to interact directly with the memory locations where data is stored.
Declaration: Pointers are declared using an asterisk (*) before the variable name, indicating that the variable is a pointer. For example, int *ptr; declares a pointer to an integer.
Initialization: Pointers need to be initialized with the memory address of a variable before they can be used. This prevents them from accidentally pointing to random memory locations.
Dereferencing: Dereferencing a pointer means accessing the value stored at the memory address it points to. This is done using the dereference operator (*). For instance, *ptr retrieves the value pointed to by ptr.
Null Pointers: Pointers can also hold a special value called NULL or nullptr (in C++). This indicates that the pointer doesn't currently point to a valid memory location.
Pointer Arithmetic: Pointers can be manipulated using arithmetic operations like addition and subtraction. This is useful for navigating through arrays and dynamic memory allocations.
Pointers and Arrays: In many cases, arrays are internally treated as pointers to their first element. This is why you can use pointer arithmetic to iterate through an array.
Dynamic Memory Allocation: Pointers are essential for managing dynamically allocated memory in languages like C and C++. They allow you to allocate memory during runtime and deallocate it when it's no longer needed.
Passing by Reference: In some programming languages, like C++, pointers can be used to pass variables by reference to functions, allowing the function to modify the original variable's value.

*/
/*
Definition: A reference in C++ is an alias for an existing variable. It provides an alternative name for the same memory location, allowing you to work with the original variable indirectly.
Declaration: References are declared using the ampersand (&) symbol after the variable type. For example, int original = 10; int &ref = original; declares a reference ref to the integer variable original.
Initialization: References must be initialized when declared and cannot be re-assigned to point to another variable. They must always refer to the same variable they were initialized with.
Memory Alias: References do not have their own memory address; they share the memory address of the variable they reference. This means modifying the reference modifies the original variable and vice versa.
Syntax Simplicity: References provide a more intuitive syntax for accessing the referenced variable. You use them just like the original variable's name, without the need for dereferencing.
Function Parameters: References are often used in function parameters to pass variables by reference. This allows the function to modify the original variable directly, without using pointers.
Safety: References cannot be null, which means they always refer to a valid variable. This reduces the risk of accidentally accessing invalid memory locations.
No Arithmetic: Unlike pointers, you cannot perform pointer arithmetic with references. They are designed to provide a simpler and safer alternative to pointers in certain scenarios.
Binding: References are "bound" to the variable they reference during initialization and cannot be re-bound to another variable. This makes them useful when you want to avoid accidentally modifying the reference itself.
Return Values: Functions can return references to variables, allowing you to modify the original variable through the returned reference.



*/

/*



*/

// int main(){
//     int *p1;
//     int *p2;
//     int *p3;
//     int *p4;
//     cout<<sizeof(p1)<<endl;
//     cout<<sizeof(p2)<<endl;
//     cout<<sizeof(p3)<<endl;
//     cout<<sizeof(p4)<<endl;
// return 0;
// }


// int main(){
//     int a,b,sum;
//     int *p1=&a;
//     int *p2=&b;
//     int *psum=&sum;
//     cout<<"\nEnter the value of a and b: ";
//     cin>>*p1>>*p2;
//     *psum=*p1+*p2;
//     cout<<"\nSum is: "<<*psum;
//     return 0;
// }


// int main(){
//     float rad,area;
//     float *p1=&rad;
   
//     float *parea=&area;
//     cout<<"\nEnter the value of radius: ";
//     cin>>*p1;
//     *parea=3.14*(*p1)*(*p1);
//     cout<<"\narea of circle is: "<<*parea;
//     return 0;
// }


// int main(){
//     int n;
//     long long fact=1;
//     int *pn=&n;
//     long long *pfact=&fact;
//     cout<<"\nENter value of n: ";
//     cin>>*pn;
//     for(int i=1;i<=*pn;i++){
//         *pfact=*pfact*i;
//     }
//     cout<<"The factorial is: "<<*pfact;
//     return 0;

// }



// int main(){
//     int a=10;
//     int *p1=&a;
//     int **p2=&p1;
//     cout<<**p2<<endl; // value of a will be printed
//     cout<<*p1<<endl; // value of a will be printed
//     cout<<a<<endl; // value of a will be printed
//     cout<<p2<<endl; // address of a will be printed
//     cout<<&a<<endl; // address of a will be printed
//     cout<<p1<<endl; // address of a will be printed
//     cout<<*p2<<endl; // address of a will be printed
//     cout<<&p2<<endl; // address of a will be printed
// }


/*
Types of pointer_to_binary_function:--
1. wild pointer
2. NULL pointer
3. Constant pointer
4. Void pinter
5. Dangling pointer
*/

//Wild pointer: Uninitialized pointer is the wild pointer(It can point towards any random
//memory location)
//It is invalid to derefer a wild pointer, as it can produce unpredictable behviour from the
//compiler(it can give any random value as random address is assigned to the variable)
//Solution for wild pointer: Initializing pointer with some valid address value


// int main()
// {
// 	int *ptr;//Wild pointer(Random address will be assigned automatically by compiler)
// 	cout<<ptr;//Random address will be printed
// 	//cout<<*ptr;//Invalid operation(As pointer is pointing towards some anonymous memory location)

// 	return 0;
// }



//NULL pointer:It is a type of pointer which is pointing no where, as NULL address is assigned 
//to it 
//It is invalid to derefer a null pointer, as there is no such address, i.e. 0, hence no 
//value exists(if we try to derefer compiler can show unpredictable behaviour) 
 

//constant pointer: it is a typer of pointer which will point towards only one memory location in its entire lifetime
//we cannot assign diffrent address to it
// constant pointer is required to be initialized at the time of its declaration
// int main() 
// { 
// 	int *ptr=NULL;//NULL is a macro(or predefined constant with value:0) 
// 	cout<<ptr; 
// 	//cout<<*ptr;//It is invalid operation(Compiler can show unpredictable behaviour) 
// 	return 0; 
// } 




//-------*******-------- Dangling Pointer -------********-------
/*
it is a type of pointer which is pointing towards such a memeory location which is already deleted/deallocated
Two cases: 
dangling pointer(compile time memory allocation)
dangling pointer (dynamic / or runtime allocation)
*/

// int main(){
// 	int *ptr;
// 	{
// 	int a=19;
// 	ptr=&a;
// 	cout<<"address in ptr before variable goes out of the scope: "<<ptr<<endl;
// 	cout<<"Value at the address: "<<*ptr<<endl;
// 	}
// 	cout<<"Address in ptr after variable goes out of the scope: "<<ptr<<endl;
// 	cout<<"Value at the address: "<<*ptr<<endl;
// 	return 0;
// }



//--- solution for the dangling pointer

// int main(){
// 	int *ptr;
// 	{
// 	int a=19;
// 	ptr=&a;
// 	cout<<"address in ptr before variable goes out of the scope: "<<ptr<<endl;
// 	cout<<"Value at the address: "<<*ptr<<endl;
// 	}
// 	ptr=NULL;  //pointer is no longer a dangling pointer
// 	cout<<"address in ptr before variable goes out of the scope: "<<ptr<<endl;
// 	return 0;
// }


// int main(){
// 	int *ptr=(int*)malloc(5*sizeof(int));
// 	if(ptr==NULL){
// 		cout<<"\nMemory alloaction failed";
// 		exit(1);
// 	}else{
// 		cout<<"\nMemoery alllocation successful";
// 		cout<<"\nAddress hold by the pointer before memory deallocation"<<ptr;
// 		*ptr=100;
// 		cout<<"\nValue at the address: "<<*ptr;
// 		free(ptr);
// 		cout<<"\nAddress hpld by the pointer after memory deallocation"<<ptr;
// 	}
// 	return 0;
// }



// int main(){
// 	int *ptr=(int*)malloc(5*sizeof(int));
// 	if(ptr==NULL){
// 		cout<<"\nMemory alloaction failed";
// 		exit(1);
// 	}else{
// 		cout<<"\nMemoery alllocation successful";
// 		cout<<"\nAddress hold by the pointer before memory deallocation"<<ptr;
// 		*ptr=100;
// 		cout<<"\nValue at the address: "<<*ptr;
// 		free(ptr);
// 		ptr=NULL;
// 		cout<<"\nAddress hpld by the pointer after memory deallocation "<<ptr;
// 	}
// 	return 0;
// }


/*  
memory leak:--
when memory is getting allocated at the runtim,but programmmer forget to deallocate the memory,
then at the one time system may go out of the resources (entire head space will be exhausted),and system may crash
*/


//---****** Void pointer(Generic pointer) -----******
/*
it is s type of pointer whic can point towards any type of the variable 
while defrencing of the generic pointer typecasting with a specific type will be required
*/


// int main(){
//     void *ptr;
// 	int a=18;
// 	float b=90.98f;
// 	char c='A';
// 	ptr=&a;  // ptr pointing towards integer
// 	cout<<"\n"<<*(int*)ptr; // Typecasting to integer
// 	ptr=&b; // ptr pointing towards float
// 	cout<<"\n"<<*(float*)ptr;  // Typecasting to float
// 	ptr=&c;  // ptr pointing char
// 	cout<<"\n"<<*(char*)ptr;  // Typecasting to char
// 	return 0;
// }



//----- pointer arithmetic :---- *******

/*
1. We can increment a pointer
ptr++,++ptr(ptr=ptr+1)
*/

// int main(){
// 	int a[]={1,2,3,4,5};
// 	int *ptr=a;
// 	cout<<"\n"<<*ptr;
// 	ptr++;
// 	cout<<"\n"<<*ptr;
// 	ptr--;
// 	cout<<"\n"<<*ptr;
// 	ptr=ptr+2;  //  we can add any const with a pointer
// 	cout<<"\n"<<*ptr;
// 	ptr=ptr-2;
// 	cout<<"\n"<<*ptr;
// 	//***----cout<<p2-p1;  // if p1=2016 p2=2000 the p2-p1=2016-2000=16/(sizeof(int))

// }



// int main()
// {
//     int a[]={1,2,3,4,5};
// 	int *p1=a;
// 	int *p2=&a[4];
// 	cout<<p2-p1;
// 	return 0;
// }



//--- we can compare two pointer (relational operator are applicable on pointer)

// int main(){
// 	int a[]={1,2,3,4,5};
// 	int *p1=a;
// 	int *p2=&a[4];
// 	while(p1<=p2){
// 		cout<<*p1<<endl;
// 		p1++;
// 	}
	
// }



/*
Folllowing operation that are no t allowed
add,div,prod,modulus,mul any const,div any const, modulus any const
*/




// #include<iostream>
// using namespace std;
// class example
// {
// int x;
// public:
// void getdata(int a)
// {
// x=a;
// }
// void show()
// {
// cout<<"Value of x:"<<x<<"\n";
// }
// };
// int main()
// {
// int n;
// cout<<"\nEnter number of objects:";
// cin>>n;
// example *p=new example[n];
// example *d=p;
// example *flag=p;
// int a;
// for(int i=0;i<n;i++)
// {
// cout<<"\nEnter value:";
// cin>>a;
// p->getdata(a);
// p++;
// }
// for(int i=0;i<n;i++)
// {
// cout<<"Value is:"<<"\n";
// d->show();
// d++;
// }
// delete[]flag;//Deallocation of memory
// return 0;
// }




//------******* Pointers to data memeber------*******
// When a pointer store the address of class data

//Syntax for declaring a pointer to normal variable:data_type *ptr_var
//Syntax for declaring a pointer to a class data member:data_type class_name::*ptr_var;
//Syntax for assigning an address to a normal pointer variable is:ptr_var=&variable
//Syntax for assigning the address of a class data member:ptr_var=&class_name::data_member_name
//We can declare and assign pointer variables in the same line by writing:data_type *ptr_var=&variable
//Here:-data_type class_name::*ptr_var=&class_name::data_member_name

// #include<iostream>
// using namespace std;
// class Test
// {
// public:
// int x;
// void show_data();
// };
// void Test::show_data()
// {
// cout<<"\n x="<<x;
// }
// int main()
// {
// //Test t;//Object is created at compile time
// int Test::*ptr=&Test::x;
// //int Test::*ptr;
// //ptr=&Test::x;
// //t.*ptr=20;//.* is member dereferencing operator
// //t.show_data();
// Test *tp=new Test;//Dynamically allocate memory for object
// tp->*ptr=80;
// tp->show_data();
// (*tp).*ptr=70;
// (*tp).show_data();
// }


/// it is used to distinguish ammong local parameter of a function and classes data member if they both have same name

//this pointer

// #include<iostream>
// using namespace std;
// class Test
// {
//    int x;
// public:
//    void setX (int x)
//    {
//        this->x = x; //It distinguishes among local parameter and data member(as they have same name)
//    }
//    void print()
//    {
//     cout << "x = " << x << endl;
//     cout<<"Address of current object:"<<this<<endl;
//    }
// };

// int main()
// {
//    Test obj,obj1,obj2;
//    int x=20;
//    int x1=30;
//    int x2=40;
//    obj.setX(x);
//    obj.print();
//    obj1.setX(x1);
//    obj1.print();
//    obj2.setX(x2);
//    obj2.print();
//    return 0;
// }


//--- Array 

// int main(){
//     int a[10],n,i;
//     cout<<"Enter the size of array: ";
//     cin>>n;
//     cout<<"Enter the element: ";
//     for(i=0;i<n;i++){
//         cin>>a[i];
//     }
//     cout<<"The elements are: ";
//         for(i=0;i<n;i++){
//         cout<<a[i]<<endl;
//     }
//     int  max=a[0];
//     for(i=0;i<n;i++){
//         if(a[i]>max){
//             max=a[i];
//         }
//         }
//         cout<<"largest eement are: "<<max;
//     }
    


// class largest
// {
// 	int a1[20];//Array as a data member
// 	int n,max;
// 	public:
// 		void getdata(int a)
// 		{
// 			int i;
// 			n=a;
// 			cout<<"\nEnter array elements:";
// 			for(i=0;i<n;i++)
// 			{
// 				cin>>a1[i];
// 			}
// 		}
// 		int maximum()
// 		{
// 			max=a1[0];
// 			for(int i=1;i<n;i++)
// 			{
// 				if(a1[i]>max)
// 				{
// 					max=a1[i];
// 				}
// 			}
// 			return max;		
// 		}
// };
// int main()
// {
//     largest obj;
//     int val;
//     cout<<"\nEnter value:";
//     cin>>val;
// 	obj.getdata(val);
// 	cout<<"\nLargest element is:"<<obj.maximum();	
// 	return 0;
//}


// class largest
// {
// 	int a1[20];//Array as a data member
// 	int n,key;
// 	public:
// 		void getdata(int a)
// 		{
// 			int i;
// 			n=a;
// 			cout<<"\nEnter array elements:";
// 			for(i=0;i<n;i++)
// 			{
// 				cin>>a1[i];
// 			}
// 		}
// 		int linear()
// 		{
// 			int loc=-1;
// 			cout<<"\nEnter key element to search:";
// 			cin>>key;
// 			for(int i=0;i<n;i++)
// 			{
// 				if(a1[i]==key)
// 				{
// 					loc=i;
// 					break;
// 				}
// 			}
// 			return loc;		
// 		}
// };
// int main()
// {
//     largest obj;
//     int val;
//     cout<<"\nEnter value:";
//     cin>>val;
// 	obj.getdata(val);
// 	int result=obj.linear();
// 	if(result!=-1)
// 	{
// 		cout<<"\nElement found at index:"<<result;
// 	}
// 	else 
// 	{
// 		cout<<"\nElement is not found";
// 	}	
// 	return 0;
// }




//------------********************** -----------------------****************

// WAP to swap the largest and smallest element on the screen


// #include<iostream>
// using namespace std;
// class task 
// {
// 	int a[100],n,max,min;
// 	public:
// 		void input()
// 		{
// 			cout<<"\nEnter value of n:";
// 			cin>>n;
// 			cout<<"\nEnter array elements:";
// 			for(int i=0;i<n;i++)
// 			{
// 				cin>>a[i];
// 			}
// 		}
// 		void swapping()
// 		{ 
// 		    cout<<"\nArray before swapping\n";
// 		    for(int i=0;i<n;i++)
// 		    {
// 		    	cout<<a[i]<<" ";
// 			}
// 		    int s_index=0,l_index=0,temp;
// 			max=a[0];
// 			min=a[0];
// 			for(int i=1;i<n;i++)
// 			{
// 				if(a[i]>max)
// 				{
// 					max=a[i];
// 					l_index=i;
// 				}
// 				else if(a[i]<min)
// 				{
// 					min=a[i];
// 					s_index=i;
// 				}
// 			}
// 			temp=a[l_index];
// 			a[l_index]=a[s_index];
// 			a[s_index]=temp;
// 			cout<<"\nArray after swapping\n";
// 		    for(int i=0;i<n;i++)
// 		    {
// 		    	cout<<a[i]<<" ";
// 			}
// 		}
// };
// int main()
// {
// 	task obj1,obj2;
// 	obj1.input();
// 	obj1.swapping();
// 	obj2.input();
// 	obj2.swapping();
// 	return 0;
// }


//--- We can skip row size if the coloumn size is given
/*
int a[][2]={1,2,3,4};
note:- We cannot skip coloumn size in any case otherwise:- Compiler will give error
int a[][]={1,2,3,4};  	X
int a[2][]={1,2,3,4};	X

Taking input from the user

for(int i=0;i<n;i++){
	for(j=0;j<m;j++){
		cin>>a[i][j];
	}
}
*/


// WAP to reading and displaying 2d elemet using class and object(by taking input from row and coloumn size)

// class array{
// 	int a[2][2],i,j,n,m;
// 	public:
// 	void insertData(){
// 		for(int i=0;i<n;i++){
// 	for(j=0;j<m;j++){
// 		cin>>a[i][j];
// 	}
// }

// 	}

// 	void dispaly(){
// 		for(int i=0;i<n;i++){
// 	for(j=0;j<m;j++){
// 		cout<<a[i][j];
// 	}
// }
// 	}
// };

// int main(){
// 	array obj1,obj2;
// 	obj1.insertData();
// 	obj1.dispaly();
// }





// class task 
// {
// 	int a[100][100],n,m;
// 	public:
// 		void reading()
// 		{
// 			cout<<"\nEnter row size:";
// 			cin>>n;
// 			cout<<"\nEnter column size:";
// 			cin>>m;
// 			cout<<"\nEnter 2D array elements:";
// 			for(int i=0;i<n;i++)
// 			{
// 				for(int j=0;j<m;j++)
// 				{
// 				cin>>a[i][j];
// 			    }
// 			}
// 		}
// 		void display()
// 		{ 
// 		    cout<<"\nArray elements are:\n";
// 		    for(int i=0;i<n;i++)
// 		    {
// 		    	for(int j=0;j<m;j++)
// 		    	{
// 		    		cout<<a[i][j]<<" ";
// 				}
// 				cout<<endl;
// 			}
// 		}
// };
// int main()
// {
// 	task obj1,obj2;
// 	obj1.reading();
// 	obj1.display();
// 	obj2.reading();
// 	obj2.display();
// 	return 0;
// }



