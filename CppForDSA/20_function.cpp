#include <iostream>
using namespace std;

// A function is a block of code that performs some operation.
// A function can optionally define input parameters that enable callers to pass arguments into the function.
// A function can optionally return a value as output.

/*
1.function returning no value and taking no parameter
2.function returning value and taking no parameter
3.function returning no value and taking parameter
4.function returning  value and taking  parameter

three parts:
function declaration(prototype,signature)
function defination(header or body)
function calling

*/
//-- no retrun no parameter (all thing is done in the defination)
// void add();  //--finction declaration

// int main(){
//     for(int i=1;i<=3;i++){
//         add();
//     }
//     return 0;
// }

// void add(){
//     int a,b;
//     cout<<"\nEnter two numbers: ";
//     cin>>a>>b;
//     cout<<"\nAddition of two number is: "<<a+b;
// }


//--- function return the value with no parameter

// int add();  //--finction declaration

// int main(){
//     cout<<add();
//     return 0;
// }

// int add(){
//     int a,b;
//     cout<<"\nEnter two numbers: ";
//     cin>>a>>b;
//     return a+b;  //-- returning result from the function
// }


//--- function returing no value but taking parameter


// void add(int,int);  //--finction declaration

// int main(){
//     int a,b;
//     cout<<"\nEnter two numbers: ";
//     cin>>a>>b;
//     add(a,b); //--call by value
//     return 0;
// }

// void add(int x, int y){ // formal argument
//     cout<<"\nSum is :"<<x+y;
//       //-- returning result from the function
// }


//--- function returing value and also taking parameter


// int add(int,int);  //--finction declaration

// int main(){
//     int a,b;
//     cout<<"\nEnter two numbers: ";
//     cin>>a>>b;
//     cout<<add(a,b); //--call by value
//     return 0;
// }

// int add(int x, int y){ // formal argument
//     return x+y;
//       //-- returning result from the function
// }


//-- bool type function

// bool isprime(int);

// int main(){
//     int num;
//     bool ans;
//     cout<<"\nEnter number: ";
//     cin>>num;
//     ans=isprime(num);
//     if(ans==true){
//         cout<<"\nPrime number";
//     }else{
//         cout<<"\nComposite number";
//     }
//     return 0;
// }

// bool isprime(int x){
//     for(int i=2;i<=x/2;i++){
//         if(x%i==0){
//             return false;
//         }return true;
//     }
// }

int function(int a=3,int b=10,int c=12){
    return a+b+c;
}

int main(){
    cout<<function()<<endl;
    cout<<function(1)<<endl;
    cout<<function(1,2)<<endl;
    cout<<function(1,2,3)<<endl;
}

//-- function with default argument
/*
default argumment are assign with the default value, such that if the value are not passed during function 
call then default argument will be taken

it values are passed during function call then default values are overwritten with the passed value

default arguments are assigned with values from the right to left direction

we cannot skip the any arguments while movning from right to left direction.

trailing argument are provided with default values
*/

// int sum(int a, int b){
//     int c=a+b;
//     return c;
// }

// int main(){
//     int num1,num2;
//     cout<<"Enter first number: ";
//     cin>>num1;
//     cout<<"Enter second number: ";
//     cin>>num2;
//     cout<<"The sum is: "<<sum(num1,num2);
// return 0;
// }

/*
int sum(int a, int b);  // function declaration, function prototype

int main(){
    int num1,num2;
    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter second number: ";
    cin>>num2;
    // num1 and num2 are actual parameter
    cout<<"The sum is: "<<sum(num1,num2);  // function call
return 0;
}
// a and b are formal parameter that taking value from the formal parameters
int sum(int a, int b){  // function defination
    // formal parameters a and b will be taking values from parameters num1 , num2
    int c=a+b;
    return c;
}


int mul(int a, int b);  // function declaration, function prototype

int main(){
    int num1,num2;
    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter second number: ";
    cin>>num2;
    // num1 and num2 are actual parameter
    cout<<"The multiplication of two number is: "<<mul(num1,num2);  // function call
return 0;
}
// a and b are formal parameter that taking value from the formal parameters
int mul(int a, int b){  // function defination
    // formal parameters a and b will be taking values from parameters num1 , num2
    int c=a*b;
    return c;
}


int factorial(int n);

int main(){
    int n;
    cout<<"Enter number n: ";
    cin>>n;
    cout<<"The factorial of a number is: "<<factorial(n);

}

int factorial(int n){
    if(n>1){
        return n*factorial(n-1);
    }else{
        return 1;
    }

}



//------ Fcatorail of a number usng function
int fact(int n);

int main(){
    int n;
    cout<<"Enter number to find the factorial: ";
    cin>>n;
    cout<<"The factorial of "<<n<< " is "<<fact(n);
    return 0;
}

int fact(int n){
    if(n>1){
        return n*fact(n-1);
    }else{
        return 1;
    }
}

*/

//--- Using function find the fibonacci series of any number given by the user

//****************--------- Call by value ----------****************

/*
int sum(int a, int b){
    int c=a+b;
    return c;
}

int main(){
    cout<<"The sum of 4 and 6 is "<<sum(4,6);
return 0;
}
 
//---- Swapping of two number 
// --- given two program doesnot swap these number because it copy from the formal parameters:-
void swap(int a, int b);

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 4, b = 8;
    cout <<"The value of a is "<<a<< "The value of b is "<<b<<endl;  
    swap(a,b);
    cout<<"The value of a is "<<a<<"The value of b is "<<b<<endl;
    return 0;
}

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 4, y = 8;
    cout <<"The value of a is "<<x<< "The value of b is "<<y<<endl;  
    swap(x,y);
    cout<<"The value of a is "<<x<<"The value of b is "<<y<<endl;
    return 0;
}




void swap(int* a, int* b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main(){
    int x=4, y=8;
    cout <<"The value of a is "<<x << " The value of b is "<<y<<endl;  
    swap(&x,&y);
    cout<<"The value of a is "<<x <<" The value of b is "<<y<<endl;
    return 0;
}


// swap of two number using call by refrence using pointers --------********

void swap(int* a, int* b);

int main(){
    int x=7,y=9;
    cout<<"The swap of two numbe is:-----"<<endl;
    cout<<"The value of x is "<<x<<" The value of y is "<<y<<endl;
    swap(&x,&y);
    cout<<"The value of x is "<<x<<" The value of y is "<<y<<endl;
    return 0;
}

void swap(int* a, int* b){
    int temp=*a;
    *a=*b;
    *b=temp;
}


void swap(int* x, int* y);

int main(){
    int a=7,b=9;
    cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
    swap(&a,&b);
    cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
}

void swap(int* a, int* b){
    int temp=*a;
    *a=*b;
    *b=temp;
}


//-- call by refrence using C++ refrence Variable:---- 

void swapRefrenceVar(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
}

int main(){
    int x=6,y=8;
    cout<<"The value of x is " <<x<<" The value of y is: "<<y<<endl;
    // This will swap x nad y using refrence variable
    swapRefrenceVar(x,y);
    cout<<"The value of x is " <<x<<" The value of y is: "<<y<<endl;
    return 0;

}


int & swapRefrenceVar(int &a, int &b){
    int temp=a;
    a=b;
    b=temp;
    return a;
}

int main(){
    int x=6,y=8;
    cout<<"The value of x is " <<x<<" The value of y is: "<<y<<endl;
    // This will swap x nad y using refrence variable
    swapRefrenceVar(x,y) = 898;
    cout<<"The value of x is " <<x<<" The value of y is: "<<y<<endl;
    return 0;

}

*/

// int sum(int , int );
    
// int main(){
//     // clrscr();
//     int a,b;
//     cout<<"Enter the two number: ";
//     cin>>a,b;
//     sum(a,b);
// //     getch();
// }

// int sum(int x, int y){
//     int c=x+y;
//     cout<<"The sum is: "<< c;
// }