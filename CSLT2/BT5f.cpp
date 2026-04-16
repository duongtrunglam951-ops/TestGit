#include <iostream>
using namespace std;

int main(){
    int n, s;
    cin >> n;
    int i = 0;
    while(n > 0){
        s = n % 10;
        i = i * 10 + s;
        n = n / 10;
    }
    cout << i;
}
