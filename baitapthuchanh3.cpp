#include <iostream>
#include <fstream>
using namespace std;
int main ()
{
    int m , n;
    srand(time(NULL)); // sinh ra so ngau nhien
    FILE *f=fopen("songnguyen.inp","wt");
    cout << "Nhap m,n:";
    cin >> m >> n;
    fprintf(f,"%d %d\n", m,n);
    for ( int i = 1 ; i <= m ; i++)
    {
        for (int j = 1 ; j <= n ; j++)
        fprintf(f,"%9d");
        fprintf(f,"\n");
    }
    fclose(f);
}