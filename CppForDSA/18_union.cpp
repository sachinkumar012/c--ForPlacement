#include<iostream>
using namespace std;

// union car
// {
//     int id;  //4
//     char name; //1
//     float price; //4 here it uses the maximum memory 
// };

// int main(){
//     union car c1;
//     c1.id=12232;
//     c1.name='A';
//     c1.price=540000.00;
//     cout<<"The number of car is" <<c1.id<<endl;
//     cout<<c1.name<<endl;
//     cout<<c1.price;
// return 0;
// }

// union student
// {
//     int id;
//     char sec;
//     float marks;
// };

// int main(){
//     union student s1;
//     s1.id=12201913;
//     s1.sec='B';
//     s1.marks=97.0;

//     cout<<s1.marks;
//     cout<<s1.sec;
//     cout<<s1.id;  // here it givs the value for the maximum memory

// return 0;
// }




// struct employee
// {
// 	int id;
// 	char name[20];
// 	char dept[20];
// 	public:
// 		void input()
// 		{
// 			cout<<"\nEnter id:";
// 			cin>>id;
// 			cin.ignore();//It is used to clear the input buffer(to avoid input skipping)
// 			cout>>"ID: "<<id;
//             cout<<"\nEnter name:";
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



//Array of Unions
#include<iostream>
using namespace std;
union employee
{
	private:
	int id;
	char name[20];
	char dept[20];
	public:
		void inputdisplay()
		{
			cout<<"\nEnter id:";
			cin>>id;
			cin.ignore();//It is used to clear the input buffer(to avoid input skipping)
			cout<<"\nID:"<<id;
			cout<<"\nEnter name:";
			cin.getline(name,20);//It is used to take input for string object(or string typed variable)
			cout<<"\nNAME:"<<name;
			cout<<"\nEnter dept:";
			cin.getline(dept,20);
			cout<<"\nDEPARTMENT:"<<dept;
		}
		
};
int main()
{
	employee obj[4];
	for(int i=0;i<4;i++)
	{
		obj[i].inputdisplay();
	}
	return 0;
}