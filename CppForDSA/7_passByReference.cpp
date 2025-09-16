#include <iostream>
using namespace std;

// int main()
// {
//     int a = 10;
//     int &b = a;
//     cout << a<<endl;
//     ++a;
//     cout<<a<<endl;

//     cout<<&a<<endl;
//     cout<<&b<<endl;
// }


// #include <iostream>
// using namespace std;

// // The main function is the entry point of the program
// int main()
// {
//     // Declare an integer variable 'a' and initialize it to 10
//     int a = 10;
    
//     // Declare a reference variable 'b' and initialize it to 'a'
//     int &b = a;
    
//     // Print the value of 'a' to the console
//     cout << a << endl;
    
//     // Increment the value of 'a' by 1
//     ++a;
    
//     // Print the updated value of 'a' to the console
//     cout << a << endl;
    
//     // Print the memory address of 'a' to the console
//     cout << &a << endl;
    
//     // Print the memory address of 'b' to the console
//     cout << &b << endl;
// }


// void change_value(int &b){
//     b=90;
// }

// int main(){
//     int a=80;
//     cout << "Before change_value function call: " << a << endl;
//     change_value(a); // here the value of a had copied 
//     cout << "After change_value function call: " << a << endl;
//     return 0;

// }


 

// // This function changes the value of the input using reference parameter
// void change_value(int &b)
// {
//     // Assign the value 90 to the input reference parameter
//     b = 90;
// }

// int main()
// {
//     // Declare an integer variable 'a' and initialize it to 80
//     int a = 80;

//     // Print the value of 'a' to the console before calling the change_value function
//     cout << "Before change_value function call: " << a << endl;

//     // Call the change_value function and pass the variable 'a' as an argument
//     // The value of 'a' is passed by reference, so any changes made to the input parameter
//     // inside the function will be reflected in the original variable 'a'
//     change_value(a);

//     // Print the value of 'a' to the console after calling the change_value function
//     cout << "After change_value function call: " << a << endl;

//     // Return 0 to indicate that the program has executed successfully
//     return 0;
// }




void change_value(int &a, int &b){
    a=90;
    b=80;
}

int main(){
    int a=100;
    int b=200;
    change_value(a,b);
    cout<<a<<" "<<b;
}