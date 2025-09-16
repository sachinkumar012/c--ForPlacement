#include<iostream>
#include<cmath>
using namespace std;

// int main(){
//     cout<<"Hello world";  // insertion operator,output,display operator
// return 0;  // successful implementation in os
// }


// int main(){
//     int a=90;
//     float b=89;
//     cout<<"The value of a is: "<<a<<endl;  // When we are using << as many time it called cascading output operator
//     cout<<"The value of b is: "<<b;
//     return 0;
// }

// int main(){
//     int a=1,b=2;
//     cout<<"a:"<<a<<" "<<"b:" <<b;
//     return 0;
// }

// int main(){
//     int a,b,c,d,e;
//     a=90,b=89,c=76,d=78,e=89;
//     cout<<a<<endl<<b<<endl<<c<<endl<<d<<endl<<e<<endl;
//     return 0;
// }

// int main(){
//     int a=20,b=90;
//     int temp;
//     temp=a;
//     a=b;
//     b=temp;
//     cout<<"a: "<<a<<endl<<"b: "<<b;
//     return 0;
// }

// int main(){
//     int a=20,b=70;
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     cout<<"a: "<<a<<endl<<"b: "<<b;
//     return 0;
// }

// int main(){
//     int a,b;
//     a=90,b=70;
//     a=a*b;
//     b=a/b;
//     a=a/b;
//     cout<<"a: "<<a<<endl<<"b: "<<b;
//     return 0;
// }


// int main(){
//     int a,b;
//     cin>>a>>b;
//     int temp;
//     temp=a;
//     a=b;
//     b=temp;
//     cout<<"a: "<<a<<endl<<"b: "<<b;
//     return 0;
// }


// int main(){
//     int a,b;
//     cin>>a>>b;
//     int c=a+b;
//     cout<<"The sum is: "<<c<<endl;
//     int d=a-b;
//     cout<<"The sub is: "<<d<<endl;   
//     int e=a*b;
//     cout<<"The mul is: "<<e<<endl;
//     int f=a/b;
//     cout<<"The div is: "<<f<<endl;

//     return 0;
// }

// int main(){
//     float radius=9;
//     float pie=3.14;
//     int area_of_circle=pie*radius*radius;
//     cout<<"The area of circle is: "<<area_of_circle<<endl;

//     int l,b;
//     l=9,b=7;
//     int area_of_rectangle=l*b;
//     cout<<"The area of rectangle is: "<<area_of_rectangle<<endl;

//     cout<<"The sum of area is: "<<area_of_circle+area_of_rectangle;
//     return 0;
// }


// unit convertor, height conversion, bill discount, 

//--- Temperature convertor(farenheit to celcius)

// int main(){
//     int farenheit,celcius;
//     cout<<"Emter the farenheit: ";
//     cin>>farenheit;
//     celcius=(farenheit-32)*5/9;
//     cout<<"The temperature is: "<<celcius;
//     return 0;
// }


//--- celcius to farenheit
// int main(){
//     int farenheit,celcius;
//     cout<<"Emter the farenheit: ";
//     cin>>celcius;
//     farenheit=celcius*9/5+32;
//     cout<<"The temperature is: "<<farenheit;
//     return 0;
// }

//-- unit conversion
//-- from meter to centimeter

// int main(){
//     int meter,centimeter;
//     cout<<"ENter the meter to convert into centimeter: ";
//     cin>>meter;
//     centimeter=meter*100;
//     cout<<"The centimeter is: "<<centimeter;
//     return 0;
// }


//-- from centimeter to meter 

// int main(){
//     int meter,centimeter;
//     cout<<"ENter the centimeter to convert into meter: ";
//     cin>>centimeter;
//     meter=centimeter/100;
//     cout<<"The meter is: "<<meter;
//     return 0;
// }


//--height conversion
//- foot to inches

// int main(){
//     int foot,inches;
//     inches=12;
//     cout<<"Enter foot to convert into inches: ";
//     cin>>foot;
//     foot=foot*inches;
//     cout<<"The inches is: "<<foot;
//     return 0;
// }

//--- inches to foot

// int main(){
//     int inches;
//     float foot=0.083;
//     cout<<"Enter inches to conSvert into foot: ";
//     cin>>inches;
//     inches=inches*foot;
//     cout<<"The inches is: "<<inches;
//     return 0;
// }


//--- bill calculation after taking input for prices for five product and their quantities

// int main(){
//     int copy,pen,book,pencil,eraser;
//     cout<<"ENter the price of copy: ";
//     cin>>copy;
//     cout<<"ENter the price of pen: ";
//     cin>>pen;
//     cout<<"ENter the price of book: ";
//     cin>>book;
//     cout<<"ENter the price of pencil: ";
//     cin>>pencil;
//     cout<<"ENter the price of eraser: ";
//     cin>>eraser;
//     int sum_of_product_price;
//     sum_of_product_price=copy+pen+book+pencil+eraser;
//     cout<<"The final price is: "<<sum_of_product_price<<endl;

//     //-- after discount to whole price
//     int discount;
//     cout<<"Enter the discount value: ";
//     cin>>discount;
//     int final_price;
//     discount=(sum_of_product_price/discount)*100;
//     cout<<"The price after discount is: "<<discount;
//     return 0;
// }


//-- program to show the average marks 

// int main(){
//     int maths,phy,che,his,civ;
//     cout<<"Enter the marks of subject: ";
//     cin>>maths>>phy>>che>>his>>civ;
//     int avg_marks=(maths+phy+che+his+civ)/5;
//     cout<<"The average marks is: "<<avg_marks;
//     return 0;
// }


//-- currency convertor

// int main(){
//     int rupees,USD;
//     USD=82;
//     cout<<"Enter rupees to convert into USD: ";
//     cin>>rupees;
//     rupees=rupees/USD;
//     cout<<"The rupees after conversion is: "<<rupees;
//     return 0;
// }


//-- currency convertor
//-- Rupees to dollar

// int main(){
//     int rupees,USD;
//     rupees=100;
//     cout<<"Enter USD to convert into rupees: ";
//     cin>>USD;
//     USD=USD/rupees;
//     cout<<"The USD after conversion is: "<<USD;
//     return 0;
// }


//-- in decoding the oops is more preferenctial than pop due to have separte objects


////////////////////////////////////////////////------2----------------------////////////////////////////////////

//-- displaying the gratest of two number

// int main(){
//     int n,m;
//     cin>>n>>m;
//     if(n>m){
//         cout<<n;
//     }else{
//         cout<<m;
//     }
// }

// int main(){
//     int n,m;
//     cin>>n>>m;
//     if(n>m){
//         cout<<n;
//     }
//     else if(n==m){
//         cout<<"Equal";
//     else{
//         cout<<m;
//     }
// }
// }



// int main(){
//     int n,m,p;
//     cin>>n>>m>>p;
//     if(n>m && n>p){
//         cout<<n;
//     }else if(m>n && m>p){
//         cout<<m;
//     }else if(n==m && m==p && p==n){
//         cout<<"none of them are greater";
//     }
//     else{
//         cout<<p;
//     }
// }

//-- whether the number is positive negative or zero

// int main(){
//     int n;
//     cin>>n;
//     if(n<0){
//         cout<<"Negative";
//     }else if(n>0){
//         cout<<"Positive";
//     }else{
//         cout<<"Zero";
//     }
//     return 0;
// }


//---*********** If you are using maths in c++ the #include<cmath> is the header file we used
// Root of a quadratic equation
// leap year or not
// TDS calculator  

//----*** Switch(Menu drived program)

//-- Root of a quadratic equation

// int main(){
//     int b,a,c;
//     cout<<"Enter b: ";
//     cin>>b;
//     cout<<"Enter a: ";
//     cin>>a;
//     cout<<"ENter c: ";
//     cin>>c;
//     int root=(b*b)-4*a*c;
//     cout<<"The answer is: "<<root;
//     return 0;
// }


//--  Leap year

// int main(){
//     int num;
//     cout<<"Enter num to check the leap year or not: ";
//     cin>>num;
//     if(num%4==0){
//         cout<<"Leap Year";
//     }else{
//         cout<<"NOt a Leap year";
//     }
//     return 0;
// }


//--- TDS Calculator
//--TDS on Salary = (Taxable Income * Applicable Tax Rate) - Rebate - Deductions

// int main(){
//     int income,tax_rate,rebate,deduction;
//     cout<<""
//     return 0;
// }


////////////////----------------************* 3 ***********----------------------//////////////////////////////

// int main(){
//     int week;
//     cout<<"ENter the week day(1-7): ";
//     cin>>week;

//     switch(week){
//         case 1:
//         cout<<"monday";
//         break;

//         case 2:
//         cout<<"Tuesday";
//         break;

//         case 3:
//         cout<<"Wednesday";
//         break;

//         case 4:
//         cout<<"Thursday";
//         break;

//         case 5:
//         cout<<"Friday";
//         break;

//         case 6:
//         cout<<"Saturday";
//         break;

//         case 7:
//         cout<<"Sunday";
//         break;

//         default: 
//         cout<<"Not a week day";

        
//     }
// }

//-- implement all the calculates of area program

//-------********  Conditional *****-----**------

/// while or for these are the entry control
/// do while exit controlled means it atleast run one time

// print first 100 natural number

// int main(){
//     int i=1;
//     while(i<=100){
//         cout<<i<<endl;
//         i++;
//     }
// }

// find the sum of odd number from 1-100

// int main(){
//     int i=1, sum=0;
//     while(i<=100){
//         if(i%2==0){
//             sum=sum+i;
//         }

//     }
//     i++;
//     cout<<sum;
// }


// int main(){
//     int i=1,count=0,n;
//     cout<<"ENter n: ";
//     cin>>n;
//     while(i<=n){
//         if(i%7==0){
//             count=count+1;
//         }
//         i=i+1;
//     }
//     cout<<"Multiple of 7 is: "<<count;
// }


//-- factorial number

// int main(){
//     int i=1,fact=1,n;
//     cout<<"Enter n: ";
//     cin>>n;

//     if(n<0){
//         cout<<"Not a factorial number"<<endl;
//     }else{
//     while(i<=n){
//         fact=fact*i;
//         i=i+1;
//     }
//     cout<<"Factorial is: "<<fact;

// }
// return 0;
// }

//-- write the number to count the number

// int main(){
//     int i=1,count=0,n;
//     cout<<"Enter number to count the number: ";
//     cin>>n;
//     while(i<=n){
//         count=count+1;
//         i=i+1;
//     }
//     cout<<"Total count is: "<<count;
// }

// int main(){
//     int i=1,count=0,n;
//     cout<<"Enter number to count the number: ";
//     cin>>n;
//     while(n!=0){
//         count++;
//         n=n/10;
//     }
//     cout<<"Total count is: "<<count;
// }


//--

// int main(){
//     int i=1,sum=0,rem=0;
//     int n;
//     cout<<"ENter the number to sum: ";
//     cin>>n;

//     while(n!=0){
//         rem=n%10;
//         sum=sum+rem;
//         n=n/10;
//     }
//     cout<<"The sum is: "<<sum;
//     return 0;
// }

//-- pallindrome, fibonacci,prime or composite,perfect number

// pallindrome   
// int main()  
// {  
//   int n,r,sum=0,temp;    
//   cout<<"Enter the Number=";    
//   cin>>n;    
//  temp=n;    
//  while(n>0)    
// {    
//  r=n%10;    
//  sum=(sum*10)+r;    
//  n=n/10;    
// }    
// if(temp==sum)    
// cout<<"Number is Palindrome.";    
// else    
// cout<<"Number is not Palindrome.";   
//   return 0;  
// }  



// int main() {  
//   int n1=0,n2=1,n3,i,number;    
//  cout<<"Enter the number of elements: ";    
//  cin>>number;    
//  cout<<n1<<" "<<n2<<" "; //printing 0 and 1    
//  for(i=2;i<number;++i) //loop starts from 2 because 0 and 1 are already printed    
//  {    
//   n3=n1+n2;    
//   cout<<n3<<" ";    
//   n1=n2;    
//   n2=n3;    
//  }    
//    return 0;  
//    }  




// int main()  
// {  
//   int n, i, m=0, flag=0;  
//   cout << "Enter the Number to check Prime: ";  
//   cin >> n;  
//   m=n/2;  
//   for(i = 2; i <= m; i++)  
//   {  
//       if(n % i == 0)  
//       {  
//           cout<<"Number is not Prime."<<endl;  
//           flag=1;  
//           break;  
//       }  
//   }  
//   if (flag==0)  
//       cout << "Number is Prime."<<endl;  
//   return 0;  
// }  


// int main()
// {
//         int num, rev=0, rem;
//         cout<<"\n Enter Number : ";
//         cin>>num;
//         while(num!=0)
//         {
//                 rem=num%10;
//                 rev=rev*10+rem;
//                 num=num/10;
//         }
//         cout<<"\n Reverse Number is : "<<rev;
//         return 0;
// }


// int main(){
//     int n1,n2,n3,n4,n5;
//     cin>>n1>>n2>>n3>>n4>>n5;
//     int sum,avg;
//     sum=n1+n2+n3+n4+n5;
//     avg=sum/5;
//     cout<<avg;
//     return 0;
// }

// int main(){
//     int a,b;
//     cin>>a>>b;
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     cout<<a<<endl<<b;
// }

    // int main(){
    //     char a[5],i,n,name;
    //     for(i=0;i<=n;i++){
    //         cout<<"ENter name: "<<name;
    //         i=i+1;
    //     }
    //     cout<<name;
    // }