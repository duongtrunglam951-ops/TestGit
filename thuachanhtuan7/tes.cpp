#include <iostream>
#include <string>

using namespace std;

struct Student{
    int masv;
    string ten;
    int diem;
};

struct SV{
    Student a;
    SV* next;
}

typedef struct SV* sv;

sv makeNode(int x){
    Student a;
    cout <<"Nhap ma sv : "; cin  >> a.masv;
    
}






