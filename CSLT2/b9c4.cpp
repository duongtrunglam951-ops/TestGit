#include <iostream>
#include <string>
using namespace std;

char tim(int n) {
    int number = 1;
    string sequence = "";

    while (sequence.length() < n) {
        int square = number * number;         
        sequence += to_string(square);        
        number++;
    }

    return sequence[n - 1]; 
}

int main() {
    int n;
    cout << "Nhap vi tri n: ";
    cin >> n;

    char result = tim(n);
    cout << "Chu so tai vi tri thu " << n << " la: " << result << endl;
    system ("pause");
}