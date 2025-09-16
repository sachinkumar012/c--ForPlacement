#include <iostream>
using namespace std;

int add(int a, int b = 2, int c = 5){
    return (a + b + c);
}

int main(){
    cout << add(6) << endl;
    cout << add(2, 3) << endl;
    cout << add(2, 3, 4) << endl;
    cout << add(4, 323, 2342) << endl;
}