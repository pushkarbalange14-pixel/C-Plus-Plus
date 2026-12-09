#include<iostream>
using namespace std;

class A
{
 public:
 int a=7;
 
 
    A()
    {
     cout<<a<<endl;
    }
    
    A(int ak)
    {
     cout<<ak<<endl;;
     
    }
    
    A(int v,int y)
    {
      cout <<v<<endl<<y<<endl;
    }  
    };
    
    
    int main()
   { A a;
    A a1(65);
    A a2(78,89);
     return 0;
    }
    
      
     