#include <iostream>
using namespace std;


// class student
// {
// protected:
//     int roll_number;

// public:
//     void set_roll_number(int);
//     void get_roll_number(void);
// };

// void student ::set_roll_number(int r)
// {
//     roll_number = r;
// }

// void student ::get_roll_number()
// {
//     cout << "The Roll NUmber is " << roll_number<<endl;
// }

// class Exam : public student
// {
// protected:
//     float maths;
//     float physics;

// public:
//     void set_marks(float, float);
//     void get_marks(void);
// };

// void Exam ::set_marks(float m1, float m2)
// {
//     maths = m1;
//     physics = m2;
// }

// void Exam ::get_marks()
// {
//     cout << "The marks obtained in maths is: " << maths << endl;
//     cout << "The marks obtained in physics is: " << physics << endl;
// }

// class Result : public Exam
// {
// private:
//     float percentage;

// public:
//     void display()
//     {
//         get_roll_number();
//         get_marks();
//         cout << "Your percentage is: " << (maths + physics) / 2 << endl;
//     }
// };

// int main()
// {
//     /*
//     Notes:
//         if we are inheriting B from A and C from B: [ A--->B--->C ]
//         1. A is the base class for B and B is the base class for C 
//         2. A--->B--->C is called inheritance path
//     */
//     Result sachin;
//     sachin.set_roll_number(66);
//     sachin.set_marks(80 , 90);
//     //sachin.get_marks();
//     sachin.display();
//     return 0;
// }


// class student{
//     protected:
//     int roll_number;

//     public:
//     void set_roll_number(int);
//     void get_roll_number(void);
// };

// void student ::set_roll_number(int r){
//     roll_number=r;
// }

// void student :: get_roll_number(void){
//     cout<<"Your roll number is: "<<roll_number<<endl;
// }

// class Exam : public student{
//     protected:
//     int maths;
//     int computer;
//     int science;
//     int arts;

//     public:
//     void set_marks(int , int , int , int);
//     void get_marks(void);
// };

// void Exam :: set_marks(int m , int c , int s ,int a){
//     maths=m;
//     computer=c;
//     science=s;
//     arts=a;
// }

// void Exam :: get_marks(){
//     cout<<"The marks of maths is: "<<maths<<endl;
//     cout<<"The marks of computer is: "<<computer<<endl;
// }

// class Result : public Exam{
//     private:
//     float percentage;
    
//     public:
//     void display(){
//         get_roll_number();
//         get_marks();
//         cout<<"The percentage is: "<<(maths + computer + science + arts)/4<<endl;
//     }
// };

// int main(){
//     Result fiza;
//     fiza.set_roll_number(45);
//     fiza.set_marks(90,80,85,87);
//     fiza.display();
// }


