#include<iostream>
using namespace std;

//---- it means that a functon  call itslef 

// factorial of a number::------
// 6!=6*5*4*3*2*1=720
// 0! =1 by defination
// 1! =1 BY defination
// n!=n*(n-1)!

/*
int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n*factorial(n-1);
}
int main(){
    int a;
    cout<<"Enter a number: ";
    cin>>a;
    cout<<"The factorial of" <<a <<" is "<<factorial(a)<<endl;

return 0;
}

*/

int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n*factorial(n-1);
}
/*--- Mechanism for finding the factorial of a  number
factorial(4) = 4 * factorial(3);
factorial(4) = 4 * 3 * factorial(2);
factorial(4) = 4 * 3 * 2 * factorial(1);
factorial(4) = 4 * 3 * 2 * 1  // factorial of 1 = 1
facorial(4) = 24 
 
 * / 

 int main(){
    int num;
    cout<<"Enter number num for finding factorial: ";
    cin>>num;
    cout<<"The factorial of "<< num<< " is "<<factorial(num)<<endl;
    return 0;
}
*/

//---- WAP to find the fibonacci sequence ---

int fib(int n){
    if(n<2){
        return 1;
    }

    return fib(n-2)+fib(n-1);
}
/*--- Mechanism for finding the fibonacci sequence -----
fib(5)=fib(4) + fib(3);
fib(4)=fib(3) + fib(2) + fib(3);
fib(3)=fib(2) + fib(1) + fib(2) +fib(3);

*/

int main(){
    int m;
    cout<<"Enter number to print fibonaccii sequence: ";
    cin>>m;
    cout<<"The fibonacci of "<<m << " is "<< fib(m)<<endl;
    return 0;
}