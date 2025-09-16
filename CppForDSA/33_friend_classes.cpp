#include <iostream>
using namespace std;

// class Complex;
// class Calculator{
//     public:
//     int add(int a, int b){
//         return (a+b);
//     }

//     int sumRealComplex(Complex , Complex);
// };

// class Complex{
//     int a;
//     int b;
//     friend int Calculator :: sumRealComplex(complex , complex);

//     public:
//     void setNumber(int n1 , int n2){
//         a=n1;
//         b=n2;
//     }

//     void printNumber(){
//         cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
//     }

// };

// int Calculator :: sumRealComplex(complex o1, Complex o2){
//         return (o1.a + o2.b);
// }

// int main(){
//     Complex o1, o2;
//     o1.setNumber(4,7);
//     o2.setNumber(9,6);
//     Calculator calc;
//     int result=calc.sumRealComplex(o1,o2);
//     cout<<"The sum of real part of o1 and o2 is: "<<result<<endl;

// return 0;
// }

// Forward declaration
// class Complex;

// class Calculator
// {
// public:
//     int add(int a, int b)
//     {
//         return (a + b);
//     }

//     int sumRealComplex(Complex, Complex);
//     int sumCompComplex(Complex, Complex);
// };

// class Complex
// {
//     int a, b;
//     // Individually declaring functions as friends
//      friend int Calculator ::sumRealComplex(Complex, Complex);
//      friend int Calculator ::sumCompComplex(Complex, Complex);

// public:
//     void setNumber(int n1, int n2)
//     {
//         a = n1;
//         b = n2;
//     }

//     void printNumber()
//     {
//         cout << "Your number is " << a << " + " << b << "i" << endl;
//     }
// };

// int Calculator ::sumRealComplex(Complex o1, Complex o2)
// {
//     return (o1.a + o2.a);
// }

// int Calculator ::sumCompComplex(Complex o1, Complex o2)
// {
//     return (o1.b + o2.b);
// }

// int main()
// {
//     Complex o1, o2;
//     o1.setNumber(1, 4);
//     o2.setNumber(5, 7);
//     Calculator calc;
//     int res = calc.sumRealComplex(o1, o2);
//     cout << "The sum of real part of o1 and o2 is " << res << endl;
//     int resc = calc.sumCompComplex(o1, o2);
//     cout << "The sum of complex part of o1 and o2 is " << resc << endl;
//     return 0;
// }

// class Complex;

// class Calculator{
//     public:
//     int add(int a, int b){
//         return (a+b);
//     }
//     int sumRealComplex(Complex , Complex);
// };

// class Complex{
//     private:
//     int a;
//     int b;

//     friend int Calculator :: sumRealComplex(Complex, Complex);
//     public:
//     void setNumber(int v1, int v2){
//         a=v1;
//         b=v2;
//     }

//     void printNumber(){
//         cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
//     }
// };

// int Calculator :: sumRealComplex(Complex o1 , Complex o2){
//     return (o1.a+o2.b);
// }

// int main(){
//     Complex c1,c2;
//     c1.setNumber(3,4);
//     c2.setNumber(5,8);
//     Calculator Calc;
//     int result=Calc.sumRealComplex(c1,c2);
//     cout<<"The sum of c1 and c2 are: "<<result<<endl;
// }

// //-- define complex because here we are forward declare of the complex.
// class Complex;

// class Calculator{
//     public:
//     int sum(int a, int b){
//         return (a+b);
//     }
//     //-- here we are definig the sumRealComplex
//     int sumRealComplex(Complex, Complex);
// };

// class Complex{
//     private:
//     int a;
//     int b;

//     //-- here we are giving access their variable to sumRealComplex using calculator
//     friend int Calculator :: sumRealComplex(Complex , Complex);
//     public:
//     void setData(int v1, int v2){
//         a=v1;
//         b=v2;
//     }
//     void printData(){
//         cout<<"your number is: "<<a<<" + "<<b<<"i"<<endl;
//     }
// };

// //-- here we are declaring the calculator and give scope resolution to sumRealComplex
// int Calculator :: sumRealComplex(Complex o1, Complex o2){
//     return (o1.a +o2.b);
// }

// int main(){
//     //-- Here we are declaring two varible (c1 and c2)
//     Complex c1, c2;
//     c1.setData(4,8);
//     c2.setData(9,23);

//     Calculator calc;
//     int result=calc.sumRealComplex(c1,c2);
//     cout<<"The sum of real part is: "<<result<<endl;
//     return 0;
// }

//*******--------- Friend class --------------************
//--- if we have different class if they want to access the data of private class then we are declaring friend function
//--- but this task cannot do again and again for this we are declaring friend class
/*
class Complex;

class Calculator{
    public:
    int add(int a, int b){
        return (a+b);
    }
    int sumRealComplex(Complex , Complex);
};

class Complex{
    private:
    int a;
    int b;

    //-- individually declaring functions as friends
    //friend int Calculator :: sumRealComplex(Complex, Complex);

    //-- Alternating : declaring the entire calculator class as friend
    friend class Calculator;
    public:
    void setNumber(int v1, int v2){
        a=v1;
        b=v2;
    }

    void printNumber(){
        cout<<"Your number is "<<a<<" + "<<b<<"i"<<endl;
    }
};



int Calculator :: sumRealComplex(Complex o1 , Complex o2){
    return (o1.a+o2.b);
}

int main(){
    Complex c1,c2;
    c1.setNumber(3,4);
    c2.setNumber(5,8);
    Calculator Calc;
    int result=Calc.sumRealComplex(c1,c2);
    cout<<"The sum of c1 and c2 are: "<<result<<endl;
}
*/

//******------ More on c++ friend functions ------******

// class Y;

// class X{
//     private:
//     int data;

//     friend void add(X , Y);

//     public:
//     void setData(int v1){
//         v1=data;
//     }
// };

// class Y{
//     private:
//     int num;

//     friend void add(X , Y);

//     public:
//     void setData(int v1){
//         v1=num;
//     }
// };

// void add(X o1 , Y o2){
//     cout<<"sum of X and Y objects are: "<<o1.data + o2.num;
// }

// int main(){
//     X a1;
//     a1.setData(8);

//     Y a2;
//     a2.setData(7);

//     add(a1,a2);
//     return 0;
// }

//-- Forward refrencing to understand from the friend function that c2 is also a class

// class c2;

// class c1
// {
// private:
//     int val_1;

//     friend void exchange(c1 &, c2 &);

// public:
//     void indata(int a)
//     {
//         val_1 = a;
//     }

//     void display(void)
//     {
//         cout << val_1 << endl;
//     }
// };

// class c2
// {
// private:
//     int val_2;

//     friend void exchange(c1 &, c2 &);

// public:
//     void indata(int a)
//     {
//         val_2 = a;
//     }

//     void display(void)
//     {
//         cout << val_2 << endl;
//     }
// };

// //-- call by refrence
// void exchange(c1 &x, c2 &y)
// {
//     int temp;
//     //-- methods to swap of two number
//     temp = x.val_1;
//     x.val_1 = y.val_2;
//     y.val_2 = temp;
// }

// int main()
// {
//     c1 o1;
//     c2 o2;

//     o1.indata(87);
//     o2.indata(65);

//     //-- here we are calling exchage function to exchage the number
//     exchange(o1, o2);

//     cout << "The value of c1 after exchanging becomes: ";
//     //-- to display the exchange value we call display function
//     o1.display();
//     cout << "The value of c2 after exchanging becomes: ";
//     o2.display();
//     return 0;
// }





// //--- forward declaration
// class B;

// class A{
// 	int x;
// 	public:
// 		void input(){
// 			cout<<"\nEnter values of x and y to check the min number:";
// 			cin>>x;
//         }
// 		friend void add(A,B);//prototyping friend function

// };


// class B{
// 	int y;
// 	public:
// 		void input(){
// 			cout<<"\nEnter values of x and y to check the min number:";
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
Manipulators:-They are used to format input and output stream in c++

Two categories
1. Manipulator taking argument
2. Manipulator without argumnet

1. Manipulator taking argument
<iomanip>---Header file
setw()->will take integer argument(used to assign a bit which is further used to format the output in right justified manner)
setfill()->will take character argument
setprecision()->will take integer argument
setbase()->will take integer argument

*/

