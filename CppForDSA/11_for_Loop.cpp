#include<iostream>
using namespace std;
/*
Loops in c++
1. While Loop
2. For Loop
3. Do-While Loop
*/

/*
1. for loop
syntax for For Loop
for(initialisation; condition; updation){
    loop body(c++ code);
}


int main(){
    int i,n;
    cin>>n;
    for(i=0;i<=n;i++){
        cout<<i;
        cout<<endl;
    }
    return 0;
}


//----sum of n number using for loop-------

int main(){
    int i,n,sum=0;
    cout<<"Enter number: ";
    cin>>n;
    for(i=0;i<=n;i++){
        sum=sum+i;
    }
    cout<<"The sum of number is: "<<sum;
}



//----square of a number using for loop-------

int main(){
    int i,n,sq=1;
    cout<<"Enter number: ";
    cin>>n;
    for(i=0;i<=n;i++){
        sq=i*i;
    }
    cout<<"The square of number is: "<<square;
}



//--- using for loop find the even number upto n

int main(){
    int i,n;
    cout<<"Enter the value of n: ";
    cin>>n;
    for(i=1;i<=n;i++){
        if(i%2==0){
            cout<<"Thats even "<<i<<endl;
        }
        else{
            cout<<"Not an even number "<<i<<endl;
        }
    }
}


//----multiple of a number using for loop-------

int main(){
    int i,n,mul=1;
    cout<<"Enter number: ";
    cin>>n;
    for(i=1;i<=n;i++){
        mul=mul*i;
    }
    cout<<"The multiple upto n number is: "<<mul;
}
*/

//---- table of any number---
// int main(){
//     int i,n,t;
//     cout<<"Enter number for table: ";
//     cin>>n;
//     cin>>t;
//     for(i=1;i<=n;i++){
//         t=t*i;
//     }
// }