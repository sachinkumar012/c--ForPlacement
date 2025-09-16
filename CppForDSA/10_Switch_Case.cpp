#include<iostream>
using namespace std;

/*
int main(){
    int age;
    cout<<"Enter your age: ";
    cin>>age;
    switch(age ){
    case 18 :
    cout<<"You are 18 years old";
    break;  //-- control out of the loop
    case 22 :
    cout<<"You are 22 years old";
    break;
    case 32 :
    cout<<"You are 32 years old";
    break;
   
   default: //-- if there is no any match then by default it print
   cout<<"Not a specific age";
    break;
   
    return 0;
}
}   
*/

int main(){
    int day;
    cout<<"Enter the day of the week: ";
    cin>>day;

    switch (day)
    {
    case 1:
    cout<<"Monday";
        break;
    
    case 2:
    cout<<"Tuesday";
        break;
    
    case 3:
    cout<<"Wednesday";
        break;
    
    case 4:
    cout<<"Thursday";
        break;
    
    case 5:
    cout<<"Friday";
        break;
    
    case 6:
    cout<<"Saturday";
        break;
    
    case 7:
    cout<<"Sunday";
        break;
    
    default:
    cout<<"Not a specific day";
        break;
    }
    return 0;
}