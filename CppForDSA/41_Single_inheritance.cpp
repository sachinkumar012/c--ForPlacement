#include <iostream>
#include<conio.h>
using namespace std;

// class Base
// {
// private:
//     int data1;

// public:
//     int data2;
//     void setData();
//     int getData1();
//     int getData2();
// };

// void Base ::setData(void)
// {
//     data1 = 10;
//     data2 = 20;
// }

// int Base ::getData1()
// {
//     return data1;
// }

// int Base ::getData2()
// {
//     return data2;
// }

// //-- class is being derived publically
// class derived : public Base
// {
//     int data3;

// public:
//     void process();
//     void display();
// };

// void derived ::process()
// {
//     data3 = data2 * getData1();
// }

// void derived ::display()
// {
//     //-- here we write get data function because it is private data which cant be inherited so we call as function to get the data
//     cout << "Value of data 1 is: " << getData1() << endl;
//     //-- but here there is no private data we are directly accessing the public data directly
//     cout << "Value of data 2 is: " << data2 << endl;
//     cout << "Value of data 3 is: " << data3 << endl;
// }
// int main()
// {
//     derived der;
//     der.setData();
//     der.process();
//     der.display();
//     return 0;
// }



// class A{
//     protected:
//     int x;

//     public:
//     void input(){
//         cout<<"Enter the number"<<endl;
//         cin>>x;
//     }
// };


// class B : public A{
//     private:
//     int y;

//     public:
//     void getData(){
//         cout<<"ENter the Nuumber"<<endl;
//         cin>>y; 
//     }
//     void putData(){
//         cout<<"Additon of x and y is: "<<x+y<<endl;
//     }
// };

// int main(){

//     return 0;
// }


class student{
    protected:
    int rollno;
    public:
    void get_no(int a){
        rollno=a;
    }
    void put_no(){
        cout<<"roll no: "<<rollno<<endl;
    }
};

class test:public student{
    protected:
    float p1,p2;
    public:
    void get_marks(float x, float y){
        p1=x;
        p2=y;
    }
    void put_marks(){
        cout<<"\n"<<"Parts1="<<p1<<"\n"<<"Parts2: "<<p2<<"\n";
    }
};
class sports{
    protected:
    float score;
    public:
    void get_score(float s){
        score=s;
    }
    void put_score(){
        cout<<"Sports wt:"<<score<<"\n\n";
    }
};

class result:public test,public sports{
    float total;
    public:
    void display();
};

void result::display(){
    total=p1+p2+score;
    put_no();
    put_marks();
    put_score();
    cout<<"Total score: "<<total<<"\n";
}

int main(){
    result student_1;
    student_1.get_no(1234);
    student_1.get_marks(34.7,89.8);
    student_1.get_score(6.6);
    student_1.display();
    return 0;

}