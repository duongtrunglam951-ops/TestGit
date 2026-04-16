#include <iostream>
using namespace std;
int main()
{
   int num,num1,s,sum=0;
   cout<<"Nhap vao so n: ";
   cin>>num;
   num1 = num;
   while (num != 0)
   {
      s = num % 10;
      sum = sum + (s*s*s);
      num = num / 10;
   }
   if(num1 == sum)
      cout<<num1<<" la so Armstrong" << endl ;
   else
      cout<<num1<<" khong phai so Armstrong" << endl;
      system ("Pause");
}
