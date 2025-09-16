#include<iostream>
using namespace std;

// class A{
//     int x,y;
//     public:
//     void input(){
//         cout<<"Enter x and y: ";
//         cin>>x>>y;
//     }

//     void display(){
//         cout<<x<<y;
//     }
// };

// int main(){
//     A obj;
//     obj.input();
//     obj.display();
// return 0;
// }


// class rectangle{
//     int length,breadth;
//     public:
//     void input(){
//         cout<<"\n Enter length and breadth: ";
//         cin>>length>>breadth;
//     }
//     int area(){
//         return length*breadth;
//     }


// };

// int main(){
//     rectangle a,b;
//     a.input();
//     cout<<a.area();
//     b.input();
//     cout<<b.area();
//     return 0;
// }


// class rectangle{
//     int l,b;
//     public:
//     void input();
//     int area();
// };

// void rectangle :: input(){
//     cout<<"ENter l and b: ";
//     cin>>l>>b;
// }

// int rectangle :: area(){
//     return l*b;
// }

// int main(){
//     rectangle obj1,obj2;
//     obj1.input();
//     cout<<obj1.area();
//     obj2.input();
//     cout<<obj2.area();
//     return 0;
// }

//--- array of object::-----------------


// class rectangle{
//     int l,b;
//     public:
//     void input();
//     int area();
// };

// void rectangle :: input(){
//     cout<<"ENter l and b: ";
//     cin>>l>>b;
// }

// int rectangle :: area(){
//     return l*b;
// }

// int main(){
//     rectangle obj[3];
//     for(int i=0;i<3;i++){
//         obj[i].input();
//     }

//     cout<<"Area of various rectangle: ";

//     for(int i=0;i<3;i++){
//         cout<<obj[i].area();
//         cout<<endl;
//     }
// }

// class rectangle{
//     int l,b;
//     public:
//     void input();
//     int area();
// };

// void rectangle :: input(){
//     cout<<"ENter l and b: ";
//     cin>>l>>b;
// }

// int rectangle :: area(){
//     return l*b;
// }

// int main(){
//     rectangle obj[3];
//     for(int i=0;i<3;i++){
//         obj[i].input();
//     }
//     for(int i=0;i<3;i++){
//     if(obj[i].l()==0 || obj[i].b()==0){
//         cout<<"invalid";
//     }
//     }
//     cout<<"Area of various rectangle: ";

//     for(int i=0;i<3;i++){
//         cout<<obj[i].area();
//         cout<<endl;
//     }
// }

//-- tale class employee with attribute employee id name and department read and display data of the four employee

// class employee{
//     int emID;
//     int depart;
//     public:
//         void input(){
//             cout<<"ENter emid and depart: ";
//             cin>>emID;
//             cin>>depart;
//         }
//         void display(){
//             cout<<emID<<endl<<depart;
//         }
    
// };

// int main(){
//     employee A;
//     A.input();
//     A.display();
//     return 0;
// }


// class employee{
//     int id;
//     string name;
//     string dept;
//     public:
//     void input(){
//         cout<<"Enter id: ";
//         cin>>id;
//         cin.ignore();
//         cout<<"Enter name: ";
//         getline(cin,name);
//         cout<<"ENter dept: ";
//         getline(cin,dept);
//     }
//     void display(){
//         cout<<"ID: "<<id<<" "<<"name: "<<name<<" "<<"dept: "<<dept<<endl;
//     }
// };

// int main(){
//     employee obj[3];
//     for(int i=0;i<3;i++){
//         obj[i].input();
    
//     }
    
//     for(int i=0;i<3;i++){
//         cout<<obj[i].display();
//         cout<<endl;
//     }
// }

//Array of objects


// class employee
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

#include<iomanip>
// int main(){
//     float x=645.42314f;
//     cout<<fixed<<setprecision(6)<<x;   // to specify the decimal point 
//     return 0;
// }


