#include<iostream>
using namespace std;

//--- A function with no parameter and no return type---

/*
void print_star();

int main(){
    cout<<"Function with no parameters and no return type: ";
    print_star();
return 0;
}

void print_star(){
    int i;
    for(i=1;i<=30;i++){
        cout<<"*";
        cout<<"\n";
    }
    
}
*/

// void print_star();

// int main(){
//     cout<<"Print the star pattern: ";
//     print_star();
//     return 0;

// }

// void print_star(){
//     int i,j;
//     for(i=1;1<=5;i++){
//         for(j=1;j<=4;j++){
//             cout<<"*";
//         }
//     }
// }

// int main(){
//     int i,j;
//     for(i=1;i<5;i++){
//         for(j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int i,j;
//     for(i=1;i>0;i--){
//         for(j=1;j<=i;j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }


/*-- printing this pattern using function and also using for loop--

 *
 *  *
 *  *  *
 *  *  *  *
 *  *  *  *  *
 *  *  *  *  *  *
 *  *  *  *  *  *  *
 *  *  *  *  *  *  *  *
 *  *  *  *  *  *  *  *  *

*/

// void print_star(int n){
//     int i,j;
//     for(i=0; i<n; i++){
//         for(j=0; j<=i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cout<<"Enter the number to print the star: ";
//     cin>>n;
//     print_star(n);
//     return 0;
// }


// void print_star(int n);

// void print_star(int n){

    //-- outer loop to handle the number of rows( in this case n is handle no of rows)

//     int i,j;
//     for(i=0; i<n; i++){
    //-- inner loop to handle the no of coloumn.
    //-- value changing acc. to outer loop
//         for(j=0; j<=i; j++){
    //-- printing star
//             cout<<" * ";
//         }
    //-- Ending line after each row
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cout<<"enter n: ";
//     cin>>n;
//     print_star(n);
// }

//--------- Same pattern using while loop:-------------

// void print_star(int n){
//     int i=0,j=0;

//     while(i<n){
//         while(j<=i){
//             cout<<" * ";
//             j++;
//         }
//         j=0;  // we have to reset j value so as it can
//                // start from beginning and print * equal to i
//         i++;
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cout<<"Enter n: ";
//     cin>>n;
//     print_star(n);
//     return 0;
// }


// void pypart(int n)
// {
//     // Outer loop to handle number of rows
//     // n in this case
//     int i = 0, j = 0;
//     while (i < n) {
 
//         // Inner loop to handle number of columns
//         // values changing acc. to outer loop
//         while (j <= i) {
 
//             // Printing stars
//             cout << "* ";
//             j++;
//         }
//         j = 0; // we have to reset j value so as it can
//                // start from beginning and print * equal to
//                // i.
//         i++;
//         // Ending line after each row
//         cout << endl;
//     }
// }
 

// int main()
// {
//     int n;
//     cin>>n;
//     pypart(n);
//     return 0;
// }

// void star(int n){
//     int i=0,j=0;
//     while (i<n){
//         while(j<=i){
//             cout<<" * ";
//             j++;
//         }
//     j=0;
//     i++;

//     cout<<endl; 
//     }

    
// }

// int main(){
//     int n;
//     cout<<"Enter number to print the star: ";
//     cin>>n;
//     cout<<endl;
//     star(n);
//     return 0;
// }

//--- printing the above pattern using recursion---

// void print_star(int n){
//     if(n==0){
//         return;
//     }
//     else{
//         cout<<" * ";
//         print_star(n-1);
//     }
// }

// void print_star(int n){
//     if(n==0){
//         return;
//     }
//     else{
//         print_star(n-1);
//         print_star(n);
//         cout<<endl;
//     }
// }

// int main(){
//     int n;
//     cin>>n;
//     print_star(n);
//     return 0;
// }

// void print(int n)
// {
//     if(n == 0) // base case
//     {
//         return;
//     }
//       cout << "* ";
//       print(n - 1); // calling recursively
// }
 
// // recursive function to demonstrate printing pattern
// void pattern(int n)
// {
//     // base case
//     if (n == 0)
//     {
//         return;
//     }
//     else
//     {
//         // calling function recursively
//         pattern(n - 1);
 
//         // print "* " n times
//           print(n);
       
//         // Ending line after each row
//         cout << endl;
//     }
// }
 
// // Driver Function
// int main()
// {
//     int n = 5;
//     pattern(n);
// }
