#include<iostream>
using namespace std;

/*
Pass by value:---
in which the parameter value are copied to another variable

*/

void change_value(int b){
    b=90;
}

int main(){
    int a=80;
    cout << "Before change_value function call: " << a << endl;
    change_value(a); // here the value of a had copied 
    cout << "After change_value function call: " << a << endl;
    return 0;

}