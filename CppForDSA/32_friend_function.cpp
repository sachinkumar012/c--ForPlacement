#include <iostream>
using namespace std;

//------****** Friend Function ******------
/*
--In C++, a function that has access to a class's private, protected, and public members is refered to as a friend function.
Within the class's body, the friend keyword is used to declare the friend function.
--n C++, a friend function is a unique function that, although not being a member of a class, has the ability to access secret and protected data.
Using the term "friend" inside the class, a friend function is a non-member function or regular function of a class that is specified as a friend.
*/

// class Complex{
//     private:
//     int m;
//     int n;

//     public:
//     void setData(int v1, int v2){
//         m=v1;
//         n=v2;
//     }
    
//     void printComplex(){
//         cout<<"The complex number is: "<<m<<" + "<<n<<"i"<<endl;
//     }
//     //here for accessing the private variable we are using friend function with passing their argument
//     friend Complex sumComplex(Complex o1, Complex o2);
// };

// Complex sumComplex(Complex o1, Complex o2){
//     Complex o3;
//     // here we are accessing private data thats not possible but using friend function we can access private.
//     o3.setData((o1.m + o2.m),(o1.n + o2.n));
//     return o3;
// }
// int main()
// {
//     Complex c1,c2,sum;
//     c1.setData(3,4);
//     c1.printComplex();

//     c2.setData(8,4);
//     c2.printComplex();

//     sum=sumComplex(c1,c2);
//     sum.printComplex();
//     return 0;
// }

/*--- Properties of friend function
1. Not in the scope of class
2. Since it is not in the scope of class, it cannot be called from the objcet of 
   that class.  c1.sumComplex()-- invalid
3. Can be invoked wothout the help of any object
4. Usually contains the objects as arguments
5. Can be declared either inside the public or private section of the class
6. It cann0ot access the memners directly by their names and need object_name.member name to access any number
7. it takes obj as the data to pass the argument
*/

// //--- call by value
// class example{
//     int x;
//     public:
//     void input(){
//         cout<<"\nEnter x: ";
//         cin>>x;
//     }
//     friend void accessing(example); //--- prototype friend function
// };

// //-- derived friend function
// void accessing(example obj){  //-- accepting object as argument(formal argument)
//     cout<<"\nAccessing private member of the class: "<<obj.x;
// }

// int main(){
//     example e;
//     e.input();
//     //--- here e is the actual parameter 
//     accessing(e);  //-- in class we are calling the function with the help of dot operator but it outside of the class function thats why it is not using the dot operator
//     return 0;
// }

// // call by reference /----------------------------****
// class example
// {
// 	int x;
// 	public:
// 		void input()
// 		{
// 			cout<<"\nEnter x:";
// 			cin>>x;
// 		}
// 		friend void accessing(example&);//prototyping friend function
// };
// //Defining friend function
// void accessing(example &obj)//Accepting object as an argument
// {
// 	cout<<"\nAccessing private member of the class:"<<obj.x;
// }
// int main()
// {
// 	example e;
// 	e.input();
// 	accessing(e);
// 	return 0;
// }

//--- finding minimum no between the two number x and y

// class example{
// 	int x,y;
// 	public:
// 		void input(){
// 			cout<<"\nEnter values of x and y to check the min number:";
// 			cin>>x>>y;
//         }
// 		friend int accessing(example);//prototyping friend function
// };
// //Defining friend function
// int accessing(example obj){ //Accepting object as an argument
// 	if(obj.x<obj.y)
// 	return obj.x;
// 	else
// 	return obj.y;
// }
// int main(){
// 	example e;
// 	e.input();
// 	int ans=accessing(e);
// 	cout<<"\nSmallest data member with value:"<<ans;
// 	return 0;
// }

/////------/- friend of friend class

// class example{
// 	int x,y;
// 	public:
// 		void input(){
// 			cout<<"\nEnter values of x and y to check the min number:";
// 			cin>>x>>y;
//         }
// 		friend void add(example);//prototyping friend function
//         friend void product(example);

// };
// //Defining friend function
// void add(example obj){ //Accepting object as an argument
//     cout<<"\nSum is: "<<obj.x+obj.y;
// }

// void product(example obj){
//     cout<<"\nProduct is: "<<obj.x*obj.y;
// }
// int main(){
// 	example e;
// 	e.input();
// 	add(e);
//     product(e);
// 	return 0;
// }


//--- forward declaration
// class B;

// class A{
// 	int x;
// 	public:
// 		void input(){
// 			cout<<"\nEnter values of x :";
// 			cin>>x;
//         }
// 		friend void add(A,B);//prototyping friend function

// };


// class B{
// 	int y;
// 	public:
// 		void input(){
// 			cout<<"\nEnter values of y:";
// 			cin>>y;
//         }
// 		friend void add(A,B);//prototyping friend function

// };
// //Defining friend function
// void add(A a, B b){ //Accepting object as an argument
//     cout<<"\nSum is: "<<a.x + b.y;
// }

// int main(){
// 	A a1;
//     B b1;
// 	a1.input();
//     b1.input();
// 	add(a1,b1);
// 	return 0;
// }

/*
friend class
all member function of a friend class are by default friend to the class for which it is acting as a friend
it is possible to have more than one friend calsses to the same friend
*/
