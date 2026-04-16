#include <iostream>
using namespace std;

bool checknt(int n){
    if( n < 2 ){
        return false;
    } else {
        for ( int i = 2 ; i * i <= n ; i++){
            if ( n % i == 0 ){
                return false;
            }
        }
    }
    return true;
}

int sontdoixung(int max){
    int prev = -1; 
    int current = -1; 
    int next = 2;
    int count = 0;
    for ( int i = 3; i <= max ; i++){
        if(checknt(i)){
            prev = current;
            current = next;
            next = i;

            if(prev != -1 && current != -1){
                int avg = (prev + current) / 2;
                    if(checknt(avg)){
                        count++;
                    }
            }
        }
    }
    return count;
}
int main(){
    int n;
    cout << "Nhap n : ";
    cin >> n;
    cout << "Co " << sontdoixung(n) << " la so nguyen to doi xung " << endl;
    system ("pause");
}