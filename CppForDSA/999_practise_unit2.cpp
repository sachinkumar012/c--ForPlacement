#include<iostream>
using namespace std;

// class myclass{
//     public:
//     int val;
//     void member(){
//         cout<<"Hello from myClass!"<<endl;
//     }
// };

// int main(){
//     myclass *myobj=new myclass;
//     myobj->val=90;
//     myobj->member();
//     delete myobj;  // release memory
//     return 0;
// }


//---- WAP to calculate the simple intrest using dynamic memory allocation


// #include <iostream>
// using namespace std;

// float calculateSimpleInterest(float principal, float rate, float time) {
//     float simpleInterest = (principal * rate * time) / 100;
//     return simpleInterest;
// }

// int main() {
//     float principal, rate, time;
//     cout << "Enter the principal amount: ";
//     cin >> principal;
//     cout << "Enter the rate of interest: ";
//     cin >> rate;
//     cout << "Enter the time (in years): ";
//     cin >> time;
//     float interest = calculateSimpleInterest(principal, rate, time);
//     cout << "The simple interest is: " << interest << endl;
//     return 0;
// }

// int main(){
//     double *arr,*sum,*avg;
//     int size;
//     sum=new double;
//     avg=new double;
//     cout<<"\n Enter the size of double array: ";
//     cin>>size;
//     cout<<"\nCreating an array of size: "<<size;
//     arr=new double[size];
//     if(arr==NULL || sum=NULL || avg=NULL){
//         cout<<"\n problem in memory allocation";
//         exit(1);
//     }
//     cout<<"\n Enter array element: ";
//     for(int i=0;i<size;i++){
//         cin>>arr[i];
//     }
//     for(int i=0;i<size;i++){
//         *sum=*sum+arr[i];
// }

// cout<<"\nsum of elemnt of array: "<<*sum;
// *avg=*sum/size;
// cout<<"\n Average of array of elemnt: "<<*avg;
// delete []arr;



// int main(){
//     int *pvalue= NULL;
//     pvalue=new int;
//     *pvalue=23;
//     cout<<"Address where pointer is pointing before deletion: "<<pvalue<<endl;
//     delete pvalue;
//     cout<<"Address where pointer is pointing after deletion: "<<pvalue<<endl;
//     pvalue=NULL;
//     cout<<"\n"<<pvalue;
//     return 0;

// }

// #include<string>

// class string1{
//     private:
//     char *str;
//     public:
//     string1(char* s){
//         int length=strlen(s);
//     }
// }