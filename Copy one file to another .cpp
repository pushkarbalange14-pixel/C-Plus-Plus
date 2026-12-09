#include<iostream.h>
#include<fstream.h>
uisng namespace std;

int main()
{
  char ch;
  ifstream abc("abc.txt");
  ofstream pqr("pqr.txt");

  while(abc.get(ch))
{
   pqr.put(ch);
}
abc.close();
pqr.close();

return 0;

}
