#include <stdio.h>

int main(void){
    int a , b;
    float x;

    printf ("chuong trinh giai phuoc trinh bac I ax + b = 0 \n");

    printf ("Nhap he so a = ");
    scanf("%d" , &a);

    printf ("Nhap he so b = ");
    scanf("%d" , &b);

    if (a != 0){
        x = (float)-b / a;
        printf ("Phuong trinh co nghiem %.2f \n", x);
    }
    else if (b == 0) {
        printf ("\n Phuong trinh vo so nghiem \n");
    } else{
        printf ("Phuong trinh vo nghiem \n");
    }
    return 0;
}
    