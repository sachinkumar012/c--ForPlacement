#include<iostream>
using namespace std;


// int main(){
// 	string a="hello";
// 	cout<<a;
// }


// int main(){
// 	string a="hello";
// 	string b(a);
// 	cout<<a<<" "<<b;
// }

// int main(){
// 	string a="hello";
// 	string b(a);
// 	string c=b;
// 	string d;
// 	d=a;
// 	cout<<a<<" "<<b<<" "<<c<<" "<<d;
// }



// int main(){
// 	string a="hello";
// 	string b(a);
// 	string c=b;
// 	string d;
// 	d=a;
// 	string e;
// 	cout<<"\nEnter string value: ";
// 	getline(cin,e);
// 	cout<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e;
// }


// int main(){
// 	string str[100];
// 	string a="hello";
// 	string b(a);
// 	string c=b;
// 	string d;
// 	d=a;
// 	string e;
// 	cout<<"\nEnter string value: ";
// 	getline(cin,e);
// 	cout<<"\nEnter string value: ";
// 	cin.getline(str,100);
// 	cout<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<" "<<str;
// }


//--- Trasversal the stiring (character by character)

// int main(){
// 	string a;
// 	cout<<"\nEnter string: ";
// 	getline(cin,a);
// 	for(int i=0;i<a.length();i++){
// 		cout<<a[i]<<" ";
// 	}
// 	return 0;
// }

//--- count the no of spaces in upeer type question


// int main(){
// 	string a;
// 	int count=0;
// 	cout<<"\nEnter string: ";
// 	getline(cin,a);
// 	for(int i=0;i<a.length();i++){
// 		if(a[i]==' '){
// 			count++;
// 		}
// 	}
// 	cout<<"\nCount of spaces in given string: "<<count;
// 	return 0;
// }


//--- Replacing a particular character with another special character

// int main(){
// 	string a;
// 	char ch;
// 	int count=0;
// 	cout<<"\nEnter string: ";
// 	getline(cin,a);
// 	cout<<"ENter character for replacement: ";
// 	cin>>ch;
// 	for(int i=0;i<a.length();i++){
// 		if(a[i]==' '){
// 			a[i]=ch;
// 		}
// 	}
// 	cout<<"\nupdated string is: "<<a;
// 	return 0;
// }


//-- Lower to uppercase logic

// int main(){
// 	string a;
// 	char ch;
// 	int count=0;
// 	cout<<"\nEnter string: ";
// 	getline(cin,a);
// 	for(int i=0;i<a.length();i++){
// 		if(a[i]>=97 && a[i]<=122){
// 			a[i]=a[i]-32;
// 		}
// 	}
// 	cout<<"\nupdated string in uppercase: "<<a;
// 	return 0;
// }


//--- Uppercase to Lower case

// int main(){
// 	string a;
// 	char ch;
// 	int count=0;
// 	cout<<"\nEnter string: ";
// 	getline(cin,a);
// 	for(int i=0;i<a.length();i++){
// 		if(a[i]>=65 && a[i]<=90){
// 			a[i]=a[i]+32;
// 		}
// 	}
// 	cout<<"\nupdated string in lowercase: "<<a;
// 	return 0;
// }


// class example{
// 	string a;
// 	int count=0;
// 	public:
// 	void input(){
// 		cout<<"Enter string object value: ";
// 		getline(cin,a);
// 	}
// 	int counting(){
// 		for(int i=0;i<a.length();i++){
// 			if(a[i]=='a' || a[i]=='e'|| a[i]=='i' || a[i]=='a' || a[i]=='u' ){
// 				count++;
// 			}
// 		}
// 		return count;
// 	}
// };

// int main(){
// 	example obj;
// 	obj.input();
//  	cout<<"\nCount of vowels: "<<obj.counting();
// 	return 0;
// }



// class example{
// 	string a;
// 	int count=0;
// 	public:
// 	void input(){
// 		cout<<"\nEnter string object value: ";
// 		getline(cin,a);
// 	}
// 	int counting(){
// 		for(int i=0;i<a.length();i++){
// 			if(a[i]=='a' || a[i]=='e'|| a[i]=='i' || a[i]=='a' || a[i]=='u' ){
// 				count++;
// 			}
// 		}
// 		return count;
// 	}
// };

// int main(){
// 	example obj[3];
// 	for(int i=0;i<3;i++){
// 		obj[i].input();
// 		cout<<"\nCount of vowels: "<<obj[i].counting();
// 	}
// 	return 0;
// }


//--- use of append in the string function



// int main()
// {
//     string s1("12345");
//     string s2("abcdefghijkl");
//     cout<<"\n Using append with 1 parameter: ";
//     s1.append(s2);
//     cout<<s1<<endl;
//     //s1(12345abcdefghijkl) after append
//     cout<<"\n Using append with 3 parameters: ";
//     s1.append(s2,2,3);
//     cout<<s1<<endl;
//     //s1(12345abcdefghijklcde) after append
//     s1.append("abcd",2);
//     cout<<s1<<endl;
//     string s3("Hello");
//     string s4("World");
//     string s5("Yes");
//     string s6("Programming");
//     s3.insert(1,s4);
//     cout<<"\n Using insert function:";
//     cout<<s3<<endl;
//     //s3(HWorldello)
//     s3.insert(1,s4,0,2);
//     cout<<"\n Using insert function:";
//     cout<<s3<<endl;
//     //s3(HWoWorldello)
//     s3.insert(1,"check",2);
//     cout<<"\n Using insert function:";
//     cout<<s3<<endl;
//     s4.replace(1,3,s5);
//     cout<<"\n Using replace function:";
//     cout<<s4<<endl;
//     //s4(WYesd)
//     s4.replace(1,3,s6,0,3);
//     cout<<"\n Using replace function:";
//     cout<<s4<<endl;
//     //s4(WProd)
//     s4.replace(1,2,"abcd",2);
//     cout<<"\n Using replace function:";
//     cout<<s4<<endl;
//     s6.erase(1,6);
//     cout<<"\n Using erase function:";
//     cout<<s6<<endl;
//     //s6(Pming)
//     s6.erase(1);
//     cout<<"\n Using erase function:";
//     cout<<s6<<endl;
//     //s6(P)
//     s6.erase();
//     cout<<"\n Using erase function:";
//     cout<<s6<<endl;//Nothing will be displayed
//     cout<<s6.length()<<endl;
//     s6.clear();
//     cout<<"Output after clear()"<<s6.length();
//     return 0;
// }




// int main()
// {
//    string s1 = "arlcome";
//    string s2 = "wearweea";
//    cout<<s2.find("wear")<<endl;
//    cout<<s2.rfind("we")<<endl;
//    cout<<s2.find_last_of('e')<<endl;
//    cout<<s2.find_first_of('e')<<endl;
//    cout<<s2.at(0)<<endl;
//    s1.swap(s2);
//    cout<<s1<<" "<<s2<<endl;
//    //s1(wearweea),s2(arlcome)--After swap
//    s2.resize(3);
//    cout<<s2;//arl
//    return 0;
// }



//-- Comapare function
// int main()
// {
//    string s1 = "acme";
//    string s2 = "zbcrome";
//    cout<<s1.compare(s2)<<endl;
//    cout<<s1.compare(2,2,s2,5,2)<<endl;
//    cout<<s1.compare(1,2,s2,1,2);
//    return 0;
// }


//-- Size and length function

// int main()
// {
//     string str="welcome";
//     string str1;
// 	cout << "Size = " << str.size() << endl;
// 	cout << "Length = " << str.length() << endl;
// 	cout << "Max Size = " << str.max_size() << endl;
// 	cout << "Empty:  "<< (str1.empty() ? "yes" : "no") << endl;
//     return 0;
// }



//--- Relational operator in string 
//-- String value s1="hello" s2="hello"; both are not equal because it compares the base address (none of two have same basse address)
//-- but if we compare like str a="hello" str b="hello" if we compare a and b then it will comapre beacuse here we are comparing the value