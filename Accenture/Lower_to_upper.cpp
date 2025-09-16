#include<bits/stdc++.h>
using namespace std;

/*
Ascii Value
A=65 Z=90
a=97 z=122

*/

int main(){
    string s;
    cin>>s;

    int upper_case_count=0;
    int lower_case_count=0;

    for(int i=0;i<s.length();i++){
        if(s[i]>=65 && s[i]<=90){
            upper_case_count++;
        }
        if(s[i]>=97 && s[i]<=122){
            lower_case_count++;
        }

        if(upper_case_count>lower_case_count){
            for(int i=0;i<s.length();i++){
                if(s[i]>=65 && s[i]<=90){
                    s[i]=s[i]+32;
                }
            }
        }
        
        if(lower_case_count>upper_case_count){
            for(int i=0;i<s.length();i++){
                if(s[i]>=97 && s[i]<=122){
                    s[i]=s[i]-32;
                }
            }
        }
    }
    cout<<s<<endl;
}