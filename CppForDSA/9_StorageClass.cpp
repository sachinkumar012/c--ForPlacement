#include <iostream>
using namespace std;

// int n;
// void extenStorage(){
//     extern int n;
//     cout<<"The value of x before "<<endl<<
//     "initializing the extern variable x "<<endl<<n<<endl;
//     n=10;
//     cout<<"The value of x after initializing the extern variable x "<<endl<<n;

// }
// int main(){
//     extenStorage();
//     return 0;
// }


#include <iostream>

template <typename T>

int sizeofValue(T value) {
    return sizeof(value);
}
template <typename M>
char sizeofvalue(M Value){
    return sizeof(Value);
}

int main() {
    int intSize = sizeofValue(1);
    cout<<intSize<<endl;
    char charSize = sizeofValue('b');
    cout << charSize <<endl;

    return 0;
}
