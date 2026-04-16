#include <iostream>
#include <cmath>
using namespace std;

bool checkhoanchinh(int n){
    int sum = 0;
    for ( int i = 1 ; i <= n / 2; i++){
        if (n % i == 0){
            sum += i;
        }
    }
    return sum == n;
}

bool checkArmstrong(int n){
    int sum = 0;
    int temp = n;
    int digits = 0;

    while (temp > 0){
        temp /= 10;
        digits++;
    }

    temp = n;
    
    while (temp > 0){
        int digit = temp % 10;
        sum += pow(digit,digits);
        temp /= 10;
    }
    return sum == n;
}

int main(){
    int n;
    cout <<"Nhap so n : ";
    cin >> n;

    int demhc = 0;
    int demas = 0;

    for (int i = 1 ; i <= n ; i++){
        if(checkhoanchinh(i)){
            demhc++;
        }
        if(checkArmstrong(i)){
            demas++;
        }
    }
    cout << "Tong cac so hoan chinh la : " << demhc << endl;
    cout << "Tong cac so Armstrong la : " << demas << endl;
    system("pause");
}