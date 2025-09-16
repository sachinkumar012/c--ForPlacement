#include<iostream>
using namespace std;

//------******------ Recursive ------*******
//-- When a function calls itself again and again upto base class(end condition)

// int factorial(int);

// int main(){
//     int n;
//     cout<<"\nEnter the nnumber: ";
//     cin>>n;
//     cout<<"\nThe factorial is : "<<factorial(n);

// return 0;
// }

// int factorial(int x){
//     if(x<=1){  //-- Base class
//         return 1;
//     }else{
//         return x*factorial(x-1); //-- recursive case
//     }
// }




// int factorial(int);

// int main(){
//     int n;
//     cout<<"\nEnter the nnumber: ";
//     cin>>n;
//     example obj;
//     cout<<"\nThe factorial is : "<<obj.factorial(n);

// return 0;
// }

// int factorial(int x){
//     if(x<=1){  //-- Base class
//         return 1;
//     }else{
//         return x*factorial(x-1); //-- recursive case
//     }
// }


// #include <iostream>
// using namespace std;

// class MyMath {
// public:
//   static int multiply(int a, int b) {
//     return a * b;
//   }
// };

// int main() {
//   int result = MyMath::multiply(5, 7);
//   cout << result;
//   return 0;
// }/
#include <iostream>

int main() {
    int size1, size2;
    std::cin >> size1;

    std::string arr1[size1];
    for (int i = 0; i < size1; ++i) {
        std::cin >> arr1[i];
    }

    std::cin >> size2;

    std::string arr2[size2];
    for (int i = 0; i < size2; ++i) {
        std::cin >> arr2[i];
    }

    for (int i = 0; i < size1; ++i) {
        for (int j = 0; j < size2; ++j) {
            std::cout << arr1[i] << arr2[j] << " ";
        }
    }

    return 0;
}
