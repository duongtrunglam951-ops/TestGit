#include <iostream>
using namespace std;
int chuoi (int n)
{
    if (n<0){
        return -1;
    }
    else if ( n==0 || n==1){
        return n;
    }
    else 
    {
        return chuoi (n-1) + chuoi (n-2);
    }
}
int main (){
    
}