#include <iostream> 
using namespace std;
int main ()
{
    int n;
    srand(time(NULL));
    FILE *f=fopen("array1.txt","wt");
    cout<<"Nhap n:";
    cin >> n;
    fprintf (f,"%d\n", n);
    for (int i = 1 ; i<=n ; i++)
    {
        fprintf(f,"%6d",rand()%100 + 1); //rand ()%100+1
        if (i%10==0) fprintf(f, "\n");

    }
    fclose(f);
}