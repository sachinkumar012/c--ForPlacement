#include <iostream>
using namespace std;

//------******------- Inheritance ------******-------
//-- inherutance is the one of the moat important feature of OOPs that provide us the capability to re-use the pre-existing code to out new project
//-- it is always better to reuse the pre-existing code rather than deceloping all over again.that is inheritance features
/*
. reusability is a very important features of OOPs
. In C++ we can reuse a class and add additional features to it.
. Reusing classes save time and money
. Reusing already tested and debugged class will save a lot of effort of developing and debugging the same thing again.

Eg:---

class Employee{ // -- Base class
    char name;
    int age;
    int doj;
}

//--- now by refering Employee that is inherit the Employee classes

class manager{ //-- Derived class

}
++ Additional features and variable add
*/

/**---- What is inheritance in c++
. The concept of resulabilty in c++ is supported using inheritance
. We can resue the propertied of an existing class by inheriting from it
. The ecisting class is called as the Base class
. The new class which is inherited is called the Derived Class
. Reusing classes save time and money
. There are different types of inheritance in c++
*/

/***---- Forms of inheritance in c++
 * //-- all define in copy(notes)
. Single
. multiple
. Hierarchical
. Multilevel
. Hybrid

*/
/***----- Syntax for derived class
class {{derived-class-name}} :: {{visibility-mode}} {{base-class name}}{
    class member /methods/etc....
}

//-- if you are not applying the visibility mode then by default it goes to private member
//-- Public visibility mode:- Public member of base class becomes public member class of the derived class
//-- Private visibility mode:- Public member of base class becomes private member class of the derived class
//-- private member of a base class can never inherited
//-- public member ko kaise inherit krte h use hum visibility kehte h
*/

//--- Base class
// class Employee
// {

// public:
//     int id;
//     float salary;
//     Employee(int EpId)
//     {
//         id = EpId;
//         salary = 70000;
//     }
//     //--- Define default Employee constructor
//     Employee() {}
// };

// //-- Derived class
// class manager : Employee
// {
// public:
//     manager(int inId)
//     {
//         id = inId;
//     }
//     int languageCode = 9;
// };

// int main()
// {
//     Employee sachin(1), rohan(2);
//     cout << "Salary of sachin is: " << sachin.salary << endl;
//     cout << "Salary of rohan is: " << rohan.salary << endl;
//     manager skillF(4);
//     cout << "language code is: " << skillF.languageCode << endl;
//     return 0;
// }



// class Employee
// {

// public:
//     int id;
//     float salary;
//     Employee(int EpId)
//     {
//         id = EpId;
//         salary = 70000;
//     }
//     //--- Define default Employee constructor
//     Employee() {}
// };

// //-- Derived class
// //---  to access the id of the employee class we have write the visiblity as public
// class manager : public Employee
// {
// public:
//     manager(int inId)
//     {
//         id = inId;
//     }
//     int languageCode = 9;
//     void getData(){
//         cout<<id<<endl;
//     }
// };

// int main()
// {
//     Employee sachin(1), rohan(2);
//     cout << "Salary of sachin is: " << sachin.salary << endl;
//     cout << "Salary of rohan is: " << rohan.salary << endl;
//     manager skillF(4);
//     cout << "language code is: " << skillF.languageCode << endl;
//     //-- if you are acessing the id that is public member the visibiity must be public
//     cout << "language code is: " << skillF.id << endl;
//     skillF.getData();
//     return 0;
// }


class Employee{
    public:
        int id;
        float salary;
    Employee(int Eid){
        id=Eid;
        salary=90999.000;
    }
    //-- creating default constructor
    Employee(){}
};

class Manager : public Employee{
    public:
    Manager(int Eidd){
        id=Eidd;
    }
    int nameCode=8;
    void getData(){
        cout<<"The id is: "<<id<<endl;
    }
};

int main(){
    Employee sachin(12201913) , Abhinandan(12203232);
    cout<<"The salary of sachin is: "<<sachin.salary<<endl;
    cout<<"The salary with id "<<sachin.id<<" is "<<sachin.salary<<endl;
    cout<<"The salary of sachin is: "<<Abhinandan.salary<<endl;
    cout<<"The salary with id "<<Abhinandan.id<<" is "<<Abhinandan.salary<<endl;
    
    return 0; 
}
