#include<iostream>
using namespace std; 

class Student{
    protected:
    int roll_number;

    public:
    void set_roll_number(int a){
        roll_number=a;
    }
    void print_number(void){
        cout<<"Your roll number is "<<roll_number<<endl;
    }
};

class Test : virtual public Student{
    protected:
    float maths;
    float physics;

    public:
    void set_marks(float m1 , float m2){
        maths=m1;
        physics=m2;
    }

    void print_marks(void){
        cout<<"Your marks is: "<<endl
        << "Maths: "<<maths<<endl
        << "Physics: "<<physics<<endl;
    }

};

class Sports : virtual public Student{
    protected:
    float score;

    public:
    void set_score(float sc){
        score=sc;
    }

    void print_score(void){
        cout<<"Your PT score is: "<<score<<endl;
    }
};

class Result : public Test , public Sports{
    private:
    float total;

    public:
    void display(void){
        total= maths + physics;
        print_number();
        print_marks();
        print_score();

        cout<<"Your total score is: "<<total<<endl;
    }
};

int main(){
    Result sachin;
    sachin.set_roll_number(66);
    sachin.set_marks(86,76);
    sachin.set_score(69);
    sachin.display();
return 0;
} 