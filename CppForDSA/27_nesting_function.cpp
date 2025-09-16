#include <iostream>
using namespace std;

//--- Nesting function loop -----
//--- one function under another function -----
//--- A member can call another member function of the same class directly without the dot operator.

/*
You know that only the public members of a class can be accessed by the object of that class,using dot oerator.
However a member can call another member functtion of the same class diectly without using the dot operator. This is called nesting of member function
*/

// class nest{
//     int a;
//     int square_num(){
//         return a*a;
//     }
//     public:
//     void input_num(){
//         cout<<"\nEnter a number: ";
//         cin>>a;
//     }
//     int cube_num(){
//         return a*a*a;
//     }
//     void disp_num(){
//         int sq=square_num();  //-- nesting of member function
//         int cu=cube_num();    //-- nesting of member function
//         cout<<"\nThe square of"<<a<<" is "<<sq;
//         cout<<"\nThe cube of"<<a<<" is "<<cu;
//     }
// };

// int main(){
//     nest n1;
//     n1.input_num();
//     n1.disp_num();
//     return 0;
// }


// int main()
// {
// OOps - classes and objects
// c++ --> initially called --> C with classes by stroustroup
// Structures has limitations
//        - members are public
//        - no methods used
// Classes --> structure + more
// Classes --> can have methods and properties
// Structure in c++ are typedefd
// you can declare objects along with the classes declaration
/* class Employee{
//     //-class defination
    }sachin, harry, sumant;   */
// harry.salary
// harry.salary
//     return 0;
// }
//-----***** The Scope Resolution Operator *****-----

// if there are multiple variables with the same name defined in separate block the :: (scope resolution) operator will reveal the hidden file scope(GLOBA) variable.

//--- Nesting Member function ---//
//--- A member can call another member function of the same class directly without the dot operator.

//-----*****-----***** Syntax of class *****-----*****-----

/*
    class 27_nesting_function
    {
    private:
        --data
    public:
        27_nesting_function(-- args -- );
        ~27_nesting_function();
    };

    27_nesting_function::27_nesting_function(-- args --)
    {
        /--code--
    }

    27_nesting_function::~27_nesting_function()36
    {
        /--code--
    }
*/

// class binary
// {
//     string s;

// public:
//     void read(void);
//     void chk_bin(void);
// };

// void binary :: read(void){
//     cout<<"Enter a binary number: ";
//     cin>>s;
// }

// void binary :: chk_bin(void){
//     for (int i = 0; i < s.length(); i++)
//     {
//         if(s.at(i)!='0' && s.at(i)!='1'){
//             cout<<"incorrect binary format"<<endl;
//             exit(0);
//         }
//     }

// }

// int main(){
//     binary b;
//     b.read();
//     b.chk_bin();
//     return 0;
// }

//----- Write a program to check whether the given number is binary or not-----
// class binary{
//     string m;

//     public:
//     void read(void);
//     void check_bin(void);
// };

// void binary :: read(void){
//     cout<<"Enter a binary number to check: "<<endl;
//     cin>>m;
// }

// void binary :: check_bin(void){
//     for (int i = 0; i < m.length(); i++)
//     {
//         if(m.at(i)!='0' && m.at(i)!='1'){
//             cout<<"Invalid binary format"<<endl;
//             exit(0);
//         }
//     }

// }

// int main(){
//     binary b;
//     b.read();
//     b.check_bin();
//     return 0;
// }

// if you want to find the ones of the binary

// class binary{
//     string ones;

//     public:
//     void read(void);
//     void chk_bin(void);
//     void one(void);
//     void display(void);
// };

// void binary :: read(void){
//     cout<<"Enter a number to check the binary: ";
//     cin>>ones;
// }

// void binary :: chk_bin(void){
//     for(int i=0; i < ones.length(); i++){
//         if(ones.at(i)!='0' && ones.at(i)!='1'){
//             cout<<"Invalid binary formatted";
//             exit(0);
//         }
//     }
// }

// void binary :: one(void){
//     for(int i=0; i < ones.length(); i++){
//         if(ones.at(i)=='0'){
//             ones.at(i)='1';
//         }
//         else{
//             ones.at(i)='0';
//         }
//     }
// }

// void binary :: display(void){
//     cout<<"The binary number are: "<<endl;

//     for(int i=0; i< ones.length(); i++){
//         cout<<ones.at(i);
//     }
//     cout<<endl;
// }

// int main(){
//     binary b;
//     b.read();
//     b.chk_bin();

//     b.display();
//     b.one();
//     b.display();
//     return 0;
// }


// class binary
// {
//     //--the private keyword specifies that those members are accessible only from member functions and friends of the class
//     private:  // accesible only for the member function
//     string s;   // defining string as variable

// public:
//     void read(void);    // Nesting function
//     void chk_bin(void); // Nesting function
//     void ones(void);    // Nesting function
//     void display(void); // Nesting function
// };

// void binary ::read(void)    
// {
//     cout << "Enter number to check the binary: " << endl;
//     //-- Taking input to check binary number
//     cin >> s;
// }

// // checking the binary function using nesting function :----
// void binary ::chk_bin(void)  
// {
//     // Using for loop checking whole inputed number that is binary or not--- to check until the length of the string
//     for (int i = 0; i < s.length(); i++)
//     {
//         // Using if we are checking for ones and zeros for every word
//         if (s.at(i) != '0' && s.at(i) != '1')
//         {
//             cout << "Invalid binary formatted" << endl;
//             exit(0);    // if there is no binary number then exit out of the loop
//         }
//     }
// }

// // conver one to zero and zero to one
// void binary ::ones(void)
// {
//     for (int i = 0; i < s.length(); i++)
//     {
//         // if s at 0 is 0 then convert to 1 
//         if (s.at(i) == '0')
//         {
//             s.at(i) = '1';
//         }
//         // if s at 0 is 1 then convert to 0 
//         else
//         {
//             s.at(i) = '0';
//         }
//     }
// }

// // To display the binary number after changed to 1 or 0
// void binary ::display(void)
// {
//     cout << "The formatted binary number is: " << endl;
//     for (int i = 0; i < s.length(); i++)
//     {
//         cout << s.at(i);
//     }
//     cout << endl;
// }

// // driver function
// int main(){
//     // defining a binary variable b
//     binary b;
//     b.read();   // first call the read nesting function
//     b.chk_bin();    // Then call the check binary nesting function
//     b.display();    // Then call the display nesting function
//     b.ones();   // Then call the read ones function
//     b.display();    // Then call the display nesting function
//     return 0;
// }


class binary{
    string ones;

    public:
    void read(void);
    void chk_bin(void);
    void one(void);
    void display(void);
};

void binary :: read(void){
    cout<<"Enter a number to check the binary: ";
    cin>>ones;
}

void binary :: chk_bin(void){
    for(int i=0; i < ones.length(); i++){
        if(ones.at(i)!='0' && ones.at(i)!='1'){
            cout<<"Invalid binary formatted";
            exit(0);
        }
    }
}

void binary :: one(void){
    chk_bin();  // here we are using nested function (that is one under another function) 
    for(int i=0; i < ones.length(); i++){
        if(ones.at(i)=='0'){
            ones.at(i)='1';
        }
        else{
            ones.at(i)='0';
        }
    }
}

void binary :: display(void){
    cout<<"The binary number are: "<<endl;

    for(int i=0; i< ones.length(); i++){
        cout<<ones.at(i);
    }
    cout<<endl;
}

int main(){
    binary b;
    b.read();
    //b.chk_bin();

    b.display();
    b.one();
    b.display();
    return 0;
}
