#include<iostream>
using namespace std;

// class name{
//     public:
//     string personname;
//     void printname(){
//         cout<<"Name is: "<<personname;
//     }
// };

// int main(){
//     name p1;
//     p1.personname="sachin";
//     p1.printname();
// return 0;
// }


// class name{
//     public:
//     string pname;
//     int id;
//     void printname(){
//         cout<<"Name is: "<<pname<<endl;
//     }

//     void printid(){
//         cout<<"The id is: "<<id;
//     }
// };

// int main(){
//     name p1;
//     p1.pname="sachin";
//     p1.id=12201913;
//     p1.printname();
//     p1.printid();
//     return 0;
// }




// class name{
//     public:
//     string pname;
//     int id;
//     void printname();
//     void printid(){
//         cout<<"The id is: "<<id;
//     }
// };
// // by using scope resolution operator
// void name::printname(){
//     cout<<"Name is: "<<pname<<endl;
// }
// int main(){
//     name p1;
//     p1.pname="sachin";
//     p1.id=12201913;
//     p1.printname();
//     p1.printid();
//     return 0;
// }



//--------------************ Constructor ************------------------------//

// class p{
//     public:
//     int id;
//     p(){
//         cout<<"Default constructor called"<<endl;
//         id=12201913;
//     }

//     p(int x){
//         cout<<"Parametrized constructor called"<<endl;
//         id=x;
//     }
// };

// int main(){
//     p obj;
//     cout<<"p id is: "<<obj.id<<endl;

//     p obj1(100);
//     cout<<"P id is: "<<obj1.id<<endl;
//     return 0;
// }


//---------********** Destructor **********------------//


// class p{
//     public:
//     int id;
//     ~p(){
//         cout<<"Destructor called: "<<id<<endl;
//     }
 
// };

// int main(){
//     p obj;
//     obj.id=12201410;
//     return 0;
// }



// class p{
//     public:
//     int id;
//     ~p(){
//         cout<<"Destructor called: "<<id<<endl;
//     }
 
// };

// int main(){
//     p obj;
//     obj.id=7;
//     int i=0;
//     while(i<5){
//         p obj1;
//         obj1.id;
//         i++;
//     }
//     return 0;
// }



//---------********** Inheritance **********-------------//

// class person{
//     int  id;
//     char name[100];

//     public:
//     void setp(){
//         cout<<"Enter name: "<<endl;
//         cin>>name;
//         cout<<"Enter id: ";
//         cin>>id;
//     }

//     void display(){
//         cout<<"Name is: "<<name<<endl<<"Id is: "<<id<<endl;
//     }
// };

// class student : private person{
//     char course[50];
//     int fee;

//     public:
//     void setp(){
//     setp();
//     cout<<"Enter the course name: ";
//     cin>>course;
//     cout<<"Enter the course fee: ";
//     cin>>fee;
//     }

//     void dislay(){
//         cout<<"Course: "<<course<<"\nFee: "<<fee<<endl;
//     }
// };

// int main(){
//     student s;
//     s.setp();
//     s.dislay();
//     return 0;
// }



// class vechiles{
//     public:
//     string brand="Ford";
//     void print(){
//         cout<<"Maruti, Suziki\n";
//     }
// };

// class car: public vechiles{
//     public:
//     string model="Mustang";
// };

// int main(){
//     car mycar;
//     mycar.print();
//     cout<<mycar.brand + " "+ mycar.model;
//     return 0;
// }



//---------********** Multilevel ***********-------------------//

// class myClass{ // parents class
//     public:
//     void myfunction(){
//         cout<<"Some content in the parents class.";
//     }
// };

// class MyChild : public myClass{

// };

// class MyGrandChild : public MyChild{

// };

// int main(){
//     MyGrandChild obj;
//     obj.myfunction();
//     return 0;
// }



// class myClass{ // parents class
//     public:
//     void myfunction(){
//         cout<<"Some content in the parents class.";
//     }
// };

// class MyChild : public myClass{
// };

// class MyGrandChild : public MyChild{
// };

// int main(){
//     MyGrandChild obj;
//     obj.myfunction();
//     return 0;
// }



// #include<iostream>
// #include<vector>
// using namespace std;

// void heapify(vector<int>,&arr,int n,int){
//     int largest=1;
//     int left=2*i+1;
//     int right=2*i+2;

//     if(left<n && arr[left]>arr[largest]){
//         largest=left;
//     }
//     if(right<n && arr[right]>arr[largest]){
//         largest=right;
//     }

//     if(largest!=i){
//         swap(arr[i],arr[largest]);
//         heapify(arr,n,largest);
//     }
// }

// void heapsort(vector<int> & arr){
//     int n=arr.size();
//     for(int i=n/2-1;i>=0;i--){
//         heapify(arr,n,i);
//     }

//     for(int i=n-1;i>0;i--){
//         swap(arr[0],arr[i]);
//         heapify(arr,i,0);
//     }
// }
// int main() {
//     vector<int> arr = {12, 11, 13, 5, 6, 7};
//     int n = arr.size();

//     cout << "Unsorted array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     heapSort(arr);

//     cout << "\nSorted array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }



