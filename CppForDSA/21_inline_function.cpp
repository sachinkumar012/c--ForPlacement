#include<iostream>
using namespace std;

//The inline keyword tells the compiler to substitute the code within the function definition for every instance of a function call.
//-- Inline function are those function which are expanded at the same line where they are called(inline)
//-- so instead of jumping to the function defination ,function code will be pasted at the point of function call
//-- it will reduce the major overhead caused due to function calling 
//-- recursive,return,goto,loop,static varible, switch statement, having return type but not returning any values they are never in inline function
//-- inline is a request not a commmand function

/*
Advantages of inline function:--
--less overheead i=on cpu with respect to context switching
--less time will be taken for execution as no time will be taken for jumping to the function defination and coding back
--lesser push and pop operation stack(when ever the function called it save to stack)
--efficiency of program will be increased

Disadvantage of inline function:--
--when a larger function is made inline and it is called multiple times,it overall sixe of the final executable file will be very large , 
because evey time large function is expanded its code wil be pasted
*/

// class example{
//     int x;
//     public:
//     void set(int a){
//         x=a;
//     }
//     int getvalue();
// };

// inline int example :: getvalue(){
//     return x;
// }

// int main(){
//     example obj;
//     int var;
//     cin>>var;
//     obj.set(var);
//     cout<<obj.getvalue();
//     return 0;
// }


// inline int cube(int x){
//     return x*x*x;
// }

// int main(){
//     int val;
//     cout<<"ENter the value: ";
//     cin>>val;
//     cout<<"The cube is: "<<cube(val);
//     return 0;
// }

// class area{
//     int x;
//     public:
//     void set(int a, int b){
//         x=a;
//     }

//     void get(){
//         cout<<"area of cube: "<<x*x*x;
//     }
// };

// int main(){
//     area cube;
//     cube.set();
//     cube.get();
//     return 0;
// }

/*
int product(int a, int b){
    return a*b;
}

int main(){
    int a,b;
    cout<<"Enter the value of a: "<<endl;
    cin>>a;
    cout<<"enter the value of b: "<<endl;
    cin>>b;
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);
    cout<<"The product of a nad b is: "<<product(a,b);

return 0;
}  
*/


// inline int product(int a, int b){
//     return a*b+3;
// }
// int main(){
//     int a,b;
//     cout<<"Enter the value of a: "<<endl;
//     cin>>a;
//     cout<<"enter the value of b: "<<endl;
//     cin>>b;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;
//     cout<<"The product of a and b is: "<<product(a,b)<<endl;

// return 0;
// }  

//********---- Static variable ---------********
/*
int product(int a, int b){
    static int c=0;  // its retain its previous value so at every time we get next term
    c=c+1;
    return a*b+c; // it increases its value by 1 every time
}
int main(){
    int a,b;
    cout<<"Enter the value of a: "<<endl;
    cin>>a;
    cout<<"enter the value of b: "<<endl;
    cin>>b;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;

return 0;
}  



int product(int a, int b){
    static int c=0;  // this executes only once
    c=c+5; // it increases its value by 5 every time
    return a*b+c; 
}
int main(){
    int a,b;
    cout<<"Enter the value of a: "<<endl;
    cin>>a;
    cout<<"enter the value of b: "<<endl;
    cin>>b;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;
    cout<<"The product of a and b is: "<<product(a,b)<<endl;

return 0;
}  


float moneyReceived(int currentMoney, float factor=1.04){
    return currentMoney*factor;
}

int main(){
    int money=100000;
    cout<<"If you have money "<<money<<" in your bank account you will receive "<<moneyReceived(money)<<" Rs after 1 year";
    cout<<"For VIP If you have money "<<money<<" in your bank account you will receive "<<moneyReceived(money,1.10)<<" Rs after 1 year";

    return 0;
}
*/

