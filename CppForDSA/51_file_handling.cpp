#include<iostream>
using namespace std;

/*
file handling classes to cover
-- Header file --
#include<fstream>
ofstream- output file stram(read mode)
ifstream- input file stream(write mode)
fstream- file stream(both for reading and writing)

--- file opening mode:-
ios :: in(for readding purpose)
ios :: out (for writing purpose)
ios :: app (for append purpose)
ios :: trunk (for creating a blank file)
ios :: binary (for opening binary file)
ios :: ate (for opening the file for updation )
cin>> X now in file(inputFile)
*/

//--- using ifstream and ofdtream create the program

// #include<iostream>
// #include<fstream>
// #include<stdlib.h>
// using namespace std;
// int main()
// {
// char name[10];
// float sal;
// ofstream outFile("SachinFizu.txt");//Opening file for writing
// if(!outFile)
// {
// cout<<"\n File could not be opened";
// exit(1);//Abnormal termination
// }
// for(int i=0;i<3;i++)
// {
// cout<<"\n Enter the name and salary of Employee"<<i+1<<" : ";
// cin>>name>>sal;
// outFile<<"\n"<<name<<"\t"<<sal;
// }
// outFile.close();
// ifstream inpFile("K22HZ.txt");//Opening file for reading
// if(!inpFile)
// {
// cout<<"\n File could not be opened";
// exit(1);
// }
// for(int i=0;i<3;i++)
// {
// inpFile>>name;
// inpFile>>sal;
// cout<<"\n Employee"<<i+1<<" : ";
// cout<<name<<"\t"<<sal;
// }
// inpFile.close();
// }



//open() member function

// #include<iostream>
// #include<fstream>
// #include<stdlib.h>
// using namespace std;
// int main()
// {
// char name[10];
// float sal;
// ofstream outFile;
// outFile.open("newfile1.txt");
// if(!outFile)
// {
// cout<<"\n File could not be opened";
// exit(1);
// }
// for(int i=0;i<3;i++)
// {
// cout<<"\n Enter the name and salary of Employee"<<i+1<<" : ";
// cin>>name>>sal;
// outFile<<"\n"<<name<<"\t"<<sal;
// }
// outFile.close();
// ifstream inpFile;
// inpFile.open("newfile1.txt");
// if(!inpFile)
// {
// cout<<"\n File could not be opened";
// exit(1);
// }
// for(int i=0;i<3;i++)
// {
// inpFile>>name;
// inpFile>>sal;
// cout<<"\n Employee"<<i+1<<" : ";
// cout<<name<<"\t"<<sal;
// }
// inpFile.close();
// }



//open() member function

// #include<iostream>
// #include<fstream>
// #include<stdlib.h>
// using namespace std;
// int main()
// {
// char name[10];
// float sal;
// fstream obj;
// obj.open("K22HZ3.txt",ios::out);
// if(!obj)
// {
// cout<<"\n File could not be opened";
// exit(1);
// }
// for(int i=0;i<3;i++)
// {
// cout<<"\n Enter the name and salary of Employee"<<i+1<<" : ";
// cin>>name>>sal;
// obj<<"\n"<<name<<"\t"<<sal;
// }
// obj.close();
// obj.open("K22HZ3.txt",ios::in);
// if(!obj)
// {
// cout<<"\n File could not be opened";
// exit(1);
// }
// for(int i=0;i<3;i++)
// {
// obj>>name;
// obj>>sal;
// cout<<"\n Employee"<<i+1<<" : ";
// cout<<name<<"\t"<<sal;
// }
// obj.close();
// }


//---- SEQUENTIAL FILE ACCESS
/*
get() text file and put() character by character
read() obj by obj and write() binary file

get(): it is used to read one character at a time from the file
put(): it is used o write one character at a time from the file
*/


/*
Deleting end of the file
using eof() member function
eof() will return 0 before end of file and when end of file is reached  it will return 1;
Condition: While (file_object.eof()==0){
    //------
}
2. Using file object:-- File object will give true before end of the file and when end is reached it will give false
condition.
while (file_object){
    //-----
}
3. Using EOF macro:-
EOF character is already placed at the end of the file.
when file pointer is at the end of the file then EOF will returned
char ch;
while(ch!=EOF){
    //------
}
*/


// #include<iostream>
// #include<fstream>
// #include<stdlib.h>
// using namespace std;
// int main()
// {
// ofstream outFile;
// outFile.open("Questions.txt");
// outFile<<"\n What is C language?";
// outFile<<"\n What is C++ language?";
// outFile.close();
// outFile.open("Answers.txt");
// outFile<<"\n Structured language";
// outFile<<"\n Object Oriented language";
// outFile.close();
// char quest[80],ans[80];
// ifstream inpFile;
// inpFile.open("Questions.txt");
// cout<<"\n********Sample Questions for Quiz Contest********";
// while(inpFile.eof()==0)//First way-Using eof()[Returns 0 until unless end of file is not reached]
// {
// inpFile.getline(quest,80);
// cout<<"\n"<<quest;
// }
// inpFile.close();
// inpFile.open("Answers.txt");
// cout<<"\n\n*******Answers for Sample Question********";
// while(inpFile)//Second way-Using object name
// {
// inpFile.getline(ans,80);
// cout<<"\n"<<ans;
// }
// inpFile.close();
// }


//--- WAP to copy the data from one file to another


// #include<iostream> 
// #include<fstream> 
// #include<stdlib.h> 
// using namespace std; 
// int main() 
// { 
//     fstream obj1; 
//     obj1.open("destination11.txt",ios::out); 
//     fstream obj2; 
//     obj2.open("copying_data_from_one_file_into_another.cpp",ios::in); 
//     char ch; 
//     if(!obj1||!obj2) 
//     { 
//         cout<<"\n File could not be opened"; 
//         exit(1); 
//     } 
//     ch=obj2.get(); 
//     while(ch!=EOF) 
//     { 
//         obj1.put(ch); 
//         ch=obj2.get(); 
         
//     } 
//     while(obj2) 
//     { 
//     	obj1.put(ch); 
//     	ch=obj2.get(); 
//     }
//    while(obj2.eof()==0) 
//     { 
//     	obj1.put(ch); 
//     	ch=obj2.get(); 
//     }
//     cout<<"\n Data copied from one file into another"; 
//     return 0; 
 
// }


/*
Random Access:
to move file pointer in any random location inside file
Types of pointers:
2. get() pointer: this pointer assist in reading data from file
2. put() pointer: this pointer assist in writing data inside file

Function which can support random access:
seekg(): To move get pointer in desired location inside the file
seekg(position): or byte number
seekp(): to move put the pointer in desored location inside the file
seekp(osition) or byte number
telg(): It return the current position of get pointer
tellpc(): It return the current position of put pointer

Other varaiation of seekg() and seekp()
seekg(offset, ref_position);
seekp(offset, ref_position);
ios::beg[offset: +ve]
ios::curr[offset: +ve,-ve]
ios::end[offset: -ve]


#include<iostream> 
#include<fstream> 
using namespace std; 
int main() 
{ 
int pos; 
char str[4]; 
fstream outfile; 
outfile.open("Message.txt",ios::out|ios::in|ios::trunc); 
outfile<<"WELCOME"; 
cout<<"\n The current position of write pointer is:"; 
cout<<outfile.tellp(); 
cout<<"\n Enter the position to move:"; 
cin>>pos; 
outfile.seekg(pos,ios::beg); 
cout<<"\n The position of Get pointer is:"; 
cout<<outfile.tellg()<<endl; 
cout<<"\n Enter the position to move from current position:"; 
cin>>pos; 
outfile.seekg(pos,ios::cur); 
cout<<"\n The position of Get pointer is:"; 
cout<<outfile.tellg()<<endl; 
/*outfile.read(str,2); 
cout<<str<<endl;*/ 
// cout<<"\n Enter the position to move from end:"; 
// cin>>pos; 
// outfile.seekg(-pos,ios::end); 
// /*outfile.read(str,3); 
// cout<<str<<endl;*/ 
// cout<<"\n The position of Get pointer is:"; 
// cout<<outfile.tellg()<<endl; 
// cout<<outfile.tellp();//get and put pointer will give the same result 
// return 0; 
 
//}


/*
sequential file access using read() and write()
//--- Binary inpur file
read(): it is used to read entire array/class /object structure object
read(char*) address of array/object/sizeof(array)/orsizeof(object)

//---- Binary output function
write(): It is used to write entire array/class/object/structure object
write(cchar*) address of array/object/sizeof(array)/orsizeof(object)
*/


// #include<iostream> 
// #include<fstream> 
// using namespace std; 
// int main() 
// { 
// int marks[]={98,67,89,100,45,65,51,78,12,43}; 
// int arr[10]={0}; 
// fstream FILE; 
// FILE.open("temp",ios::out|ios::binary); 
// FILE.write((char *)marks,sizeof(marks)); 
// FILE.close(); 
// FILE.open("temp",ios::in|ios::binary); 
// FILE.read((char *)arr,sizeof(arr)); 
// cout<<"\n Marks obtained:"; 
// for(int i=0;i<10;i++) 
// cout<<"\t"<<arr[i]; 
// FILE.close(); 
// }



// #include<iostream> 
// #include<fstream> 
// using namespace std; 
// class Employee 
// { 
// private: 
// int emp_code; 
// char name[20]; 
// int hra; 
// int da; 
// int ta; 
// public: 
// void read_data() 
// { 
// cout<<"\n\n Enter the employee code:"; 
// cin>>emp_code; 
// cout<<"\n\n Enter the name of the employee:"; 
// cin>>name; 
// cout<<"\n\n Enter the HRA,DA and TA:"; 
// cin>>hra>>da>>ta; 
// } 
// void show_data() 
// { 
// cout<<"\n\n EMP CODE: "<<emp_code; 
// cout<<"\n\n NAME: "<<name; 
// cout<<"\n\n HRA,DA and TA: "<<hra<<"\t"<<da<<"\t"<<ta; 
// } 
// }; 
// int main() 
// { 
// fstream FILE; 
// Employee e[3],d[3]; 
// int i; 
// FILE.open("employee1",ios::out|ios::binary); 
// cout<<"\n Enter the details of three employees"; 
// cout<<"\n---------------------------------------"; 
// for(i=0;i<3;i++) 
// { 
// e[i].read_data(); 
// FILE.write((char *)&e[i],sizeof(e[i])); 
// } 
// FILE.close(); 
// FILE.open("employee1",ios::in|ios::binary); 
// for(i=0;i<3;i++) 
// { 
// FILE.read((char*)&d[i],sizeof(d[i])); 
// d[i].show_data(); 
// } 
// FILE.close(); 
// return 0; 
// }



/*
Cosider there are 3 objects and size of each object: 4 bytes
if we want to 
*/



//Random access-Reading any particular object(or record) from the file 

// #include<iostream> 
// #include<fstream> 
// using namespace std; 
// class Employee 
// { 
// private: 
// int emp_code; 
// char name[20]; 
// int hra; 
// int da; 
// int ta; 
// public: 
// void read_data() 
// { 
// cout<<"\n\n Enter the employee code:"; 
// cin>>emp_code; 
// fflush(stdin); 
// cout<<"\n\n Enter the name of the employee:"; 
// cin>>name; 
// cout<<"\n\n Enter the HRA,DA and TA:"; 
// cin>>hra>>da>>ta; 
// } 
// void show_data() 
// { 
// cout<<"\n\n EMP CODE: "<<emp_code; 
// cout<<"\n\n NAME: "<<name; 
// cout<<"\n\n HRA,DA and TA: "<<hra<<"\t"<<da<<"\t"<<ta; 
// } 
// }; 
// int main() 
// { 
// fstream FILE; 
// Employee e; 
// int no; 
// FILE.open("employee1",ios::in|ios::binary); 
// cout<<"\n Enter the object whose record has to be displayed:"; 
// cin>>no; 
// int location=(no-1)*sizeof(e); 
// FILE.seekg(location); 
// FILE.read((char*)&e,sizeof(e)); 
// e.show_data(); 
// }

/*
syntax for operator function:-
when declared inside and define outside the class
return_type classname::operator#(argument list){
    body of function
}
.when defined the class
return type operator#(argument list){
    body of function
}


we can overload all c++ operator except the following:-
1. class member acccess operator(.,.*)
2. scope resolution operator(::)
3. size of operator(sixe of)
4. conditional operator(?:)

steps in process of overloading:-
creates a class that defines data types 

types of operator:--
urinary operator 
binary operator

calling operator function:-
for unary operator: op m or m op
for binary operator: m op n

operator invocation
. overloaded operator function can be invoked (for binary operator) as:
x op v
can be interpreted as:
*/



// #include<iostream>

// class abc{
//     private:
//     int x;
//     int y;
//     int z;
//     public:
//     abc(int a, int b, int c){
//         x=a;
//         y=b;
//         z=c;
//     }
    
//     void display(){
//         cout<<x<<" ";
//         cout<<y<<" ";
//         cout<<z<<endl;
//     }
//     void operator-(){
//         x=-x;
//         y=-y;
//         z=-z;
//     }
// };

// int main(){
//     abc s(10,-20,30);
//     cout<<"s: ";
//     s.display();
//     -s;
//     cout<<"s: ";
//     s.display();
//     return 0;
// }


// class domo{
//     int a,b;
//     public:
//     demo(){

//     }
// }

// demo(int x, int y){
//     a=x;
//     b=y;
// }

// void show(){
//     cout<<"a: "<<a<<"b: "<<b;
// }

// demo operator(demo obj){

// }


// class score{
//     private:
//     int val;
//     public:
//     score(){
//         val=0;
//     }
//     void operator++(){
//         val=val+1;
//         int show(){
//             return val;
        
//     }
// };



/*
Rules for overloading operator:--
. There are some operator that cannot be overloaded.
. We cannot use friend function to overload certain operator. member function can be used to overload them
. Urnary operator overloaded by means of member function, takes no explicit argument and return no explicit values
. Binary operator overloaded through a member function take one explicit argument.
. when using binary operator overloaded through a member function, the left hand operator must be an object of the relevant class
. 
*/

#include<iostream>
using namespace std;

class demo{
	
	public:
    int a,b;
		demo(int x, int y){
			a=x;
			b=y;
		}
		void show(){
			cout<<"a="<<a<<"b"<<b;
			// friend void operator +(demo &obj);
		}
};

void operator +(demo &obj){
	obj.a=+obj.a;
	obj.b=+obj.b;
}

int main(){
	demo ob(10,-20);
	ob.show();
	+ob;
	ob.show();
}