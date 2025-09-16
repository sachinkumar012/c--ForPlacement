#include<iostream>
using namespace std;

// It is used to assign names to the integral constants which makes a program easy to read and maintain. 
// set of name constant to remembering their names in easy
//-- by default it start with zero
// The keyword “enum” is used to declare an enumeration. The following is the syntax of enums. enum enum_name{const1, const2, ....... };

// int main(){
//     enum Meal{breakfast, lunch, dinner};
//     cout<<breakfast<<endl;
//     cout<<lunch<<endl;
//     cout<<dinner<<endl;
// return 0;
// }

// int main(){
//     enum Meal{breakfast, lunch, dinner};
//     Meal m1=breakfast;
//     cout<<m1<<endl;
//     Meal m2=lunch;
//     cout<<m2<<endl;
//     Meal m3=dinner;
//     cout<<m3<<endl;
// return 0;
// }

// int main(){
//     enum days{
//         sun,mon,tues,wed,thurs,fri,sat
//     };
//     days day1,day2;  //- variavles
//     day1=sun;
//     day2=fri;
//     cout<<day1<<"\t"<<day2;
//     if(day1>day2){
//         cout<<endl<<"day1 comes after day5"<<endl;
//     }
//     else{
//         cout<<endl<<"day1 comes before day5"<<endl;
//     }
//     return 0;
// }

// int main(){
//     enum color{red,green,white,yellow,black};
//     color color1,color2;
//     color1=red;
//     color2=yellow;

//     cout<<color1<<"\t"<<color2;
//     if(color1>color2){
//         cout<<"\nThe red color after yellow";
//     }
//     else{
//         cout<<"\nThe red color before yellow";
//     }

// }


// int main(){
//     enum week{
//         Sunday,Monday,Tuesday,Wednesday,Thursday,Friday,Saturday
//     };
//     week today;
//     today=Thursday;
//     cout<<"Days: "<<today+1;
//     return 0;
// }

// int main(){
//     enum season{spring=45,summer=78,autumn=89,winter=90};
//     season s;
//     s=summer;
//     cout<<summer+1;
//     return 0;
// }

// int main(){
//     enum season{spring=45,summer=78,autumn=89,winter=90};
//     season s;
//     s=season(autumn+1);  //-- here we are doing typecasting the varible to integer
//     cout<<"autumn: "<<autumn+1;
//     return 0;
// }



//-----****** Using enumeration imside class

// #include <iostream>
// using namespace std;

class Year {
public:
enum Month {
        JANUARY, FEBRUARY, MARCH, APRIL, MAY, JUNE,
        JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
    };

void setMonth(Month month) {
        currentMonth = month;
    }
Month getMonth() {
        return currentMonth;
    }
string getMonthString(Month month) {
        switch (month) {
            case JANUARY: return "JANUARY";
            case FEBRUARY: return "FEBRUARY";
            case MARCH: return "MARCH";
            case APRIL: return "APRIL";
            case MAY: return "MAY";
            case JUNE: return "JUNE";
            case JULY: return "JULY";
            case AUGUST: return "AUGUST";
            case SEPTEMBER: return "SEPTEMBER";
            case OCTOBER: return "OCTOBER";
            case NOVEMBER: return "NOVEMBER";
            case DECEMBER: return "DECEMBER";
            default: return "Invalid month";
        }
    }
private:
    Month currentMonth;
};
int main() {
    Year year;
    int month;
    cin >> month;
 if (month >= 1 && month <= 12) {
        // Subtracting 1 from the input to match the     enum values
        Year::Month selectedMonth =  static_cast<Year::Month>(month - 1);   ///--- here its a static da
        year.setMonth(selectedMonth);
cout << "Month: " << year.getMonthString(year.getMonth()) << endl;
    } else {
        cout << "Invalid month input" << endl;
    }

    return 0;
}

//--- it only taking about the index number