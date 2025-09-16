// program to print the positive number or negative number
#include <iostream>
using namespace std;

// int main(){
//     int n;
//     cin>>n;
//     if(n>0){
//         cout<<"positive";
//     }else{
//         cout<<"Negative";
//     }
//     return 0;
// }

// program to print the positive number or negative number or zero

// int main(){
//     int n;
//     cin>>n;
//     if(n>0){
//         cout<<"positive";
//     }else if(n==0){
//         cout<<"zero";
//     }
//         else{
//         cout<<"Negative";
//     }
//     return 0;
// }

//-- Write a program to chech the gretest number from all

// int main(){
//     int a,b,c;
//     cin>>a>>b>>c;
//     if(a>=b && a>=c){
//         cout<<"A is greater: "<<a;
//     }else if(b>=a && b>=c){
//         cout<<"B is greater: "<<b;
//     }else{
//         cout<<"C is greater: "<<c;
//     }
//     return 0;
// }

//--- Write a program to check even or odd number

// int main(){
//     int n;
//     cin>>n;
//     if(n%2==0){
//         cout<<"Even number";
//     }else{
//         cout<<"odd number";
//     }
//     return 0;
// }

// bool isEven(int n){
//     return (n%2==0);
// }

// int main(){
//     int n;
//     cin>>n;
//     if(isEven(n)==true){
//         cout<<"Even number";
//     }else{
//         cout<<"Odd number";
//     }
//     return 0;
// }

// bool isOdd(int m){
//     return (m%2!=0);
// }

// int main(){
//     int m;
//     cin>>m;
//     if(isOdd(m)==true){
//         cout<<"odd number";
//     }else{
//         cout<<"even number";
//     }
//     return 0;
// }

// class sample{
//     public:
//     virtual void example()=0;
//     void show(){
//         cout<<"\nThis is simple abstract class";
//     }
// };

// class derived1:public sample{
//     public:
//     void example(){
//         cout<<"C++";
//     }
// };

// int main(){
//     sample *ptr;
//     derived1 obj1;
//     ptr=&obj1;
//     ptr->example();
//     ptr->show();
// }

// int main(){
//     int a,b;
//     cout<<"enter a and b: ";
//     cin>>a>>b;
//     int x=a-b;
//     try{
//         if(x!=0){
//             cout<<"Result: "<<a/x;
//         }
//         else{
//             throw(x);
//         }
//     }
//     catch(int i){
//         cout<<"Exception caught: x"<<x;
//     }
//     cout<<"end";
//     return 0;
// }

// int main(){
//     int a[5]={1,2,3,4,5};
//     try{
//         int i=0;
//         while(1){
//             cout<<a[i]<<endl;
//             i++;
//             if(i==5){
//                 throw i;
//             }
//         }
//     }catch(int j){
//         cout<<"Array put of bound"<<j;
//     }
//     return 0;
// }

// void divide(int x, int y , int z){
//     cout<<"We are inside the function";
//     if((x-y)!=0)
// {
//     int R=z/(x-y);
//     cout<<"Result is: "<<R;
// }else{
//     throw(x-y);
// }
// }

// int main(){
//     try{
//         cout<<"we are inside the try block";
//         divide(10,20,30);
//         divide(10,20,30);
//     }
//     catch(int i){
//         cout<<"Caught the c=exception";
//     }
//     return 0;
// }

// void test(int x){
//     try{
//         if(x==0)
//             throw x;
//             if(x==-1)
//                 throw 'X';
//                 if(x==1)
//                     throw 1.0;
// }
//     catch(){
//         cout<<"catch an exception";
//     }
// }

// int main(){
//     cout<<"Testing generic";
//     test(-1);
//     test(0);
//     test(1);
//     return 0;
// }

// class classthrow{

// };

// void add(){
//     int a=0,b=0;
//     if(a==0 || b==0){
//         throw classthrow();
//     }
//     cout<<"Addition"<<a+b;
// }

// int main(){
//     try{
//         add();
//     }
//     catch(classthrow &c){
//     cout<<"exception caught"
//     }
// }

// template <class T>
// T min1 (T a, T b){
//     return (a<b?a:b);
// }
// int main(){
//     int x,y;
//     float p,q;
//     cout<<"Enter integer value: ";
//     cin>>x>>y;
//     cout<<"Enter float value: ";
//     cin>>p>>q;
//     cout<<"\nMin of integer: "<<min1<int>(x,y);
//     cout<<"\n min of floating value: "<<min1<float>(p,q);
//     return 0;
// }

// int main()
// {
//     int i = 10;
//     int a = ++i;
//     int b = i++ + ++i;
//     cout << b;
// }

// int main()
// {
//     int a = 10;
//     int b = a++;
//     cout << b;
// }

// int main()
// {
//     int a = 10;
//     int b = a++ - a++;
//     cout << b;
// }

int main()
{
    int a;
    int b;
    cin >> a >> b;
    int c = ++a + ++b;
    cout << c;
}