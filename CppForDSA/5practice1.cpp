#include <iostream>
using namespace std;

//--- tHE SUM OF TWO NUMBER AAAAA
/*
int c=67;
int main(){
    int a,b,c;
    cout<<"Enter the value of a: ";
    cin>>a;
    cout<<"Enter the value of b: ";
    cin>>b;
    c=a+b;
    cout<<"The sum is :"<< c;  // here if you try to print the global value then its not possible due to higher prefrences ofo local

    return 0;
}

int c=67;
int main(){
    int a,b,c;
    cout<<"Enter the value of a: ";
    cin>>a;
    cout<<"Enter the value of b: ";
    cin>>b;
    c=a+b;
    cout<<"The sum is :"<< c;
    cout<<"\nThe value of c is :"<<::c; // here for printing the global variable in local the use (SCOPE RESOLUTION OPERATOR[::])
    return 0;
}



int main(){
    float d=34.4; // here it is float
    long double e=34.4;  // here it is double
    // but in case if you are aking 34.4 is what type of data then it is by default a double for avoiding this use 
    // 34.4f--> for float   or 34.4l---> for double
    cout<<"the value of d is: "<<d<<endl<<"The value of e is: "<<e;
    return 0;
}


int main(){
    float d=34.4f; // now here it is float
    long double e=34.4l;  // now  here it is double
    // but in case if you are aking 34.4 is what type of data then it is by default a double for avoiding this use 
    // 34.4f--> for float   or 34.4l---> for double
    cout<<"the value of d is: "<<d<<endl<<"The value of e is: "<<e;
    return 0;
}
*/

//---- how to tell that this is floating or double so by use of sizeof function
// int main(){
//     float d=34.4;
//     long double e=34.4;
//     cout<<"\nThe size of 34.4 is "<<sizeof(34.4);
//     cout<<"\nThe size of 34.4f is "<<sizeof(34.4f);
//     cout<<"\nThe size of 34.4F is "<<sizeof(34.4F);
//     cout<<"\nThe size of 34.4l is "<<sizeof(34.4l);
//     cout<<"\nThe size of 34.4 is "<<sizeof(34.4L);
//     return 0;

// }