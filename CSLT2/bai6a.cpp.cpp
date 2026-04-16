#include <stdio.h>
#include <math.h>
bool checkNT(int n)
{
    if(n<2) return false;
    int sq = sqrt(n);
    for(int i=2;i <=sq ;i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}
  
int main()
{
    int n;
    printf("Nhap n:");
    scanf("%d", &n); //Nh?p n t? b�n ph�m
     
    int dem = 0; //Kh?i t?o bi?n dem = 0
    for(int i=1;i<=n;i++){
        if(checkNT(i) == true)
         dem++; //N?u i l� s? nguy�n t? th� tang bi?n d?m len 1
    }
      
     printf("So luong so nguyen to nho hon %d: %d",n, dem);//In so luong so nguyen to
}

