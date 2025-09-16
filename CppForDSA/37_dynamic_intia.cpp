#include<iostream>
using namespace std;
//-- agr humne constructor ko overload kiye to aasani se hum constructor ko dynamic bana skte hai
//-- dynamically (We will know at the run time that what happen first we give the input and then tell the compiler what they do)
//--- dynamically also means that run time p kon se constructor run krenge (Eg:- if you are giving integer input then it runs int type)
//-- if your input is floating or character then kon sa constructor run krega(int-->int, float-->float, char-->char)

// class BankDeposit{
//     private:
//         int principal;
//         int years;
//         float intrestRate;
//         float returnValue;
    
//     public:
//         BankDeposit(){};
//         BankDeposit(int p , int y , float r);
//         BankDeposit(int p , int y , int r);
//         void show();
// };

// BankDeposit :: BankDeposit(int p , int y , float r){
//     principal = p;
//     years = y;
//     intrestRate = r;
//     //-- return value by default 0
//     returnValue = principal;

//     for (int i = 0; i < y; i++)
//     {
//         returnValue = returnValue * (1+intrestRate);
//     }
    
// }

// BankDeposit :: BankDeposit(int p , int y , int r){
//     principal = p;
//     years = y;
//     intrestRate = float(r)/100;
//     //-- return value by default 0
//     returnValue = principal;

//     for (int i = 0; i < y; i++)
//     {
//         returnValue = returnValue * (1+intrestRate);
//     }
// }

// void BankDeposit :: show(){
//     cout<<"Principal amount was: "<<principal
//     <<" Return value after: "<<years
//     << " is "<<returnValue<<endl;
// }


// int main(){
//     BankDeposit bd1, bd2,bd3;
//     int p,y;
//     float r;
//     int R;

//     cout<<"Enter the value of Principal: "<<endl;
//     cin>>p;
//     cout<<"Enter the value of years: "<<endl;
//     cin>>y;
//     cout<<"Enter the value of rate: ";
//     cin>>r;

//     bd1 = BankDeposit(p,y,r);
//     bd1.show();
    
//     cout<<"Enter the value of Principal: "<<endl;
//     cin>>p;
//     cout<<"Enter the value of years: "<<endl;
//     cin>>y;
//     cout<<"Enter the value of rate: ";
//     cin>>R;

//     bd2 = BankDeposit(p,y,R);
//     bd2.show();
// return 0;
// } 




class BankDeposit{
    private:
        int principal;
        int years;
        float intrestRate;
        float returnValue;
    
    public:
        BankDeposit(){};
        BankDeposit(int p , int y , float r);
        BankDeposit(int p , int y , int r);
        void show();
};

BankDeposit :: BankDeposit(int p , int y , float r){
    principal = p;
    years = y;
    intrestRate = r;
    //-- return value by default 0
    returnValue = principal;

    for (int i = 0; i < y; i++)
    {
        returnValue = returnValue * (1+intrestRate);
    }
    
}

BankDeposit :: BankDeposit(int p , int y , int r){
    principal = p;
    years = y;
    intrestRate = float(r)/100;
    //-- return value by default 0
    returnValue = principal;

    for (int i = 0; i < y; i++)
    {
        returnValue = returnValue * (1+intrestRate);
    }
}

void BankDeposit :: show(){
    cout<<"Principal amount was: "<<principal
    <<" Return value after: "<<years
    << " is "<<returnValue<<endl;
}


int main(){
    int p,y;
    float r;
    int R;

    cout<<"Enter the value of Principal: "<<endl;
    cin>>p;
    cout<<"Enter the value of years: "<<endl;
    cin>>y;
    cout<<"Enter the value of rate: ";
    cin>>r;

    BankDeposit bd1= BankDeposit(p,y,r);
    bd1.show();
    
    cout<<"Enter the value of Principal: "<<endl;
    cin>>p;
    cout<<"Enter the value of years: "<<endl;
    cin>>y;
    cout<<"Enter the value of rate: ";
    cin>>R;

    BankDeposit bd2= BankDeposit(p,y,R);
    bd2.show();
return 0;
} 