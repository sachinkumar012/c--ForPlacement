#include<iostream>
using namespace std;

//----Array_____*********
// An array is a collection of items of similar data types that stored in a contigeous memory location
// its start from 0 to n-1
/*
int main(){
    int marks[4]={76,87,90,89};
    cout<<"Here are the marks of the student: "<<endl;
    cout<<"Marks of 1st student: "<<marks[0]<<endl;
    cout<<"Marks of 2nd student: "<<marks[1]<<endl;
    cout<<"Marks of 3rd student: "<<marks[2]<<endl;
    cout<<"Marks of 4th student: "<<marks[3]<<endl;
return 0;
}


int main(){
    int marks[4]={76,87,90,89};
    int Maths_Marks[5];
    Maths_Marks[0]=90;
    Maths_Marks[1]=87;
    Maths_Marks[2]=98;
    Maths_Marks[4]=81;
    Maths_Marks[5]=86;
    cout<<"Here are the marks of the student:------ "<<endl;
    cout<<"Marks of 1st student: "<<marks[0]<<endl;
    cout<<"Marks of 2nd student: "<<marks[1]<<endl;
    cout<<"Marks of 3rd student: "<<marks[2]<<endl;
    cout<<"Marks of 4th student: "<<marks[3]<<endl;
    cout<<"Marks of 5th student: "<<marks[4]<<endl;
    Maths_Marks[2]=100;  // You can change the value of the array
    cout<<"Here are the marks of the Maths:------ "<<endl;
    cout<<"Marks of Maths_marks student: "<<Maths_Marks[0]<<endl;
    cout<<"Marks of Maths_marks student: "<<Maths_Marks[1]<<endl;
    cout<<"Marks of Maths_marks student: "<<Maths_Marks[2]<<endl;
    cout<<"Marks of Maths_marks student: "<<Maths_Marks[4]<<endl;
    cout<<"Marks of Maths_marks student: "<<Maths_Marks[5]<<endl;
return 0;
}
*/

// int main(){
//     int i=0,n;
//     cout<<"Enter number to print :";
//     cin>>n;

//     while(i<n){
//         i++;
//         cout<<i<<endl;
        
//     }
// }

//--- Using for loop to print the marks of the array
// int main(){
//     int marks[5]={34,56,78,98,90};
//     int i;
//     for (i = 0; i < 4; i++)
//     {
//         cout<<"The value of the marks is: "<<marks[i]<<endl;
//     }
    
// return 0;
// }


//---using for loop take input and output:------
// int main(){
//     int i,n,marks[5];
//     cout<<"Enter number to print: ";
//     cin>>n;
//     for( i = 0; i < n; i++)
//     {
//         cin>>marks[i];
//     }
//     for ( i = 0; i < n; i++)
//     {
//         cout<<"The marks is :"<<marks[i]<<endl;
//     }
    
   
//     return 0;
// }

//---- Pointers Arithematics----
// New address=current address+i*sizeof(data_types)

// int main(){
//     int marks[100]={67,89,90,89,78};
//     int* p= marks;
    
//     cout<<"The value of marks[0] is " <<*p<<endl; 
//     cout<<"The value of marks[1] is " <<*(p+1)<<endl;
//     cout<<"The value of marks[2] is " <<*(p+2)<<endl; 
//     cout<<"The value of marks[3] is " <<*(p+3)<<endl; 
//     cout<<"The value of marks[4] is " <<*(p+4)<<endl; 

//     return 0;    
// }

int main(){
    int marks[100]={67,89,90,89,78};
    int* p= marks;
    
    cout<<"The value of marks[0] is " <<*p<<endl; 
    cout<<"The value of marks[1] is " <<*(p+1)<<endl;
    cout<<"The value of marks[2] is " <<*(p+2)<<endl; 
    cout<<"The value of marks[3] is " <<*(p-1)<<endl; // here it gives the address of before 
    cout<<"The value of marks[4] is " <<*(p-2)<<endl; 
    cout<<*p++<<endl;
    cout<<*p<<endl;
    marks[1]=700;
    cout<<*p<<endl;
    cout<<*(++p)<<endl;
    return 0;    
}