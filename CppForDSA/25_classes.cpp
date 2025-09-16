#include<iostream>
using namespace std;
//-- the class and structure are likely to similar but there should be a little bit difference
//-- In this class we can use function but in structure we cannot use function
//--  if we are using dataand function together the use class

/*
class employee{
    private:  //-- if we are creating private then we can only access their function only
            int  a,b,c;
    public:
        int d,e;
         void setData(int a1, int b1, int c1);
         void getData(){
            cout<<"The value of a is "<<a<<endl;
            cout<<"The value of b is "<<b<<endl;
            cout<<"The value of c is "<<c<<endl;
            cout<<"The value of d is "<<d<<endl;
            cout<<"The value of e is "<<e<<endl;
}
};

void employee :: setData(int a1, int b1, int c1){
    a=a1;
    b=b1;
    c=c1;
}


int main(){
    employee sachin;
    sachin.setData(34,56,78);  //-- here we get garbage value for d and e
    sachin.getData();
return 0;
}
*/

/*
class employee{
    private:  //-- if we are creating private then we can only access their function only
            int  a,b,c;
    public:
        int d,e;
         void setData(int a1, int b1, int c1);
         void getData(){
            cout<<"The value of a is "<<a<<endl;
            cout<<"The value of b is "<<b<<endl;
            cout<<"The value of c is "<<c<<endl;
            cout<<"The value of d is "<<d<<endl;
            cout<<"The value of e is "<<e<<endl;
}
};

void employee :: setData(int a1, int b1, int c1){
    a=a1;
    b=b1;
    c=c1;
}


int main(){
    employee sachin;
    sachin.d=89;
    sachin.e=90;
    sachin.setData(34,56,78);  //-- here we didnt get garbage value for d and e because we give the value for d and e
    sachin.getData();
return 0;
}
*/

/*
class student{
    private: 
    int roll,marks;
    char grade;

    public:
    char sec;
    int RegNo;
    
    void setData(int roll_1, int marks_1, char grade_1);
    void getResult(){
        cout<<"The RollNo of student is : "<<roll<<endl;
        cout<<"The marks of student is : "<<marks<<endl;
        cout<<"The grade of student is : "<<grade<<endl;
        cout<<"The section of student is : "<<sec<<endl;
        cout<<"The RegNo of student is : "<<RegNo<<endl;

    }

};

void student :: setData(int roll_1, int marks_1, char grade_1){
    roll=roll_1;
    marks=marks_1;
    grade=grade_1;

}
int main(){
    student sachin;
    sachin.sec='D';
    sachin.RegNo=12201913;
    sachin.setData(66,99,'A');
    sachin.getResult();
    return 0;
}
*/

/*
class customer{
    private:
    int id,Q_no;
    char item;

    public:
    int price,bill_no;

    void setData(int id_C1, int Q_no_c1, char items_c1);
    void getbill_to_C1(){
        cout<<"The id of the customer is: "<<id<<endl;
        cout<<"The id of the customer is: "<<Q_no<<endl;
        cout<<"The item of the customer is: "<<item<<endl;
        cout<<"The price of the customer is: "<<price<<endl;
        cout<<"The bill_no of the customer is: "<<bill_no<<endl;
    }

};

void customer :: setData(int id_C1, int Q_no_c1, char items_c1){
    id=id_C1;
    Q_no=Q_no_c1;
    item=items_c1;
}

int main(){
    customer sachin;
    sachin.price=2999;
    sachin.bill_no=2023194;
    sachin.setData(12201913,67,'y');
    sachin.getbill_to_C1();
    return 0;
}
*/

/*
class Employee{
    
    private: 
    int id,no_of_customer;
    char grade;

    public:
    int salary;
    int months;

    void setData(int id_c1, int no_of_customer_1, char grade_1);
    void getData(){
        cout<<"The id of employee is: "<<id<<endl;
        cout<<"The no_of_customer of employee is: "<<no_of_customer<<endl;
        cout<<"The grade of employee is: "<<grade<<endl;
        cout<<"The  salary employee is: "<<salary<<endl;
        cout<<"The  months of employee is: "<<months<<endl;


    }
};

void Employee ::setData(int id_c1, int no_of_customer_1,char grade_1){
    //cin>>id;
    id=id_c1;
    //cin>>no_of_customer;
    no_of_customer=no_of_customer_1;
    //cin>>grade;
    grade=grade_1;
}

int main(){
    Employee sachin;
    cout<<"The details of Sachin:------ "<<endl;

    sachin.salary=250000;
    sachin.months=12;
    sachin.setData(12201913,20,'A');
    sachin.getData();

    cout<<endl<<endl;

    cout<<"The details of fouziya:----- "<<endl;

    Employee Fouziya;
    Fouziya.salary=300000;
    Fouziya.months=12;
    Fouziya.setData(12201325,50,'B');
    Fouziya.getData();
    return 0;

}
*/

#include<iostream>
#include<stdlib.h>
#include<stdio.h>
using namespace std;
// class Employee
// {
//     int id;
//     float salary;
//     public:
//     void input()
//     {
//         cout<<"\nenter id";
//         cin>>id;
//         cout<<"\nenter salary:";
//         cin>>salary;
//     }
//     void display()
//     {
//         cout<<"\n"<<id<<""<<salary;
//     }
// };
// int main()
// {
//     int n;
//     cout<<"\nenter number of employees:";
//     cin>>n;
//     Employee *p=new Employee[n];
//     Employee *d=p;
//     Employee *flag=p;
//     if(p==NULL)
//     {
//         cout<<"\n memory alloacation  failure";
//         exit(1);
//     }
//     for (int i=0;i<n;i++)
//     {
//         p->input();
//         p++;
//     }
//     for(int i=0;i<n;i++)
//     {
//         d->display();
//         d++;
        
//     }
//     delete[]flag;
//     return 0;
    
// }


// class base{
//     public:
//     base(){
//         cout<<"Constructor base"<<endl;
//      }
//         virtual ~base(){
//             cout<<"Destructing base"<<endl;
//     }
// };

// class derived1:public base{
//     public:
//     derived1(){
//         cout<<"Constructing derived"<<endl;
//     }
//     ~derived1(){
//         cout<<"Destructing derived"<<endl;
//     }
// };

// int main(){
//     base *b=new derived1;
//     delete b;
//     return 0;
// }
























