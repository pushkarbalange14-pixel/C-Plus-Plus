#include<iostream>
using namespace std;

class Teacher;
class Officer;

class Code{

public:
 int code;
 
 void get_code()
 {
 cout << "Enter code" << endl;
 cin>>code;
 }
 };
 
 class Teacher:virtual public Code
 {
 
 public:
 char subject[50];
 
 void get1()
 {
 cout << "Enter subject" << endl;
 cin>>subject;
 }
 void display1()
 {
 cout << "The subject is " <<subject<< endl;
 cout << "The code is" << code<<endl;
 }
 };
 
 class Staff:virtual public Code
 {
 
 public:
   char grade;
   
   void get2()
   {
   cout << "Enter grade" << endl;
   cin>>grade;
   }
   
   void display2()
   {
   cout << "The grade is " << grade<<endl;
   cout << "The code is " << code<<endl;
   
   }
  };
  
  int main()
  {
  
  Teacher t;
  Staff s;
  t.get_code();
  t.get1();
  t.display1();
  
  cout<<endl;
  s.get_code();
  s.get2();
  s.display2();
  
  return 0;
  }
  
  


   