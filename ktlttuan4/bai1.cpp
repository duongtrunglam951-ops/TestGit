#include <iostream>
using namespace std;

int sumEven(int start, int end) {
    if (start > end) { 
        return 0;
    }
    if (start % 2 == 0) {
        return start + sumEven(start + 1, end);
    }
    return sumEven(start + 1, end);
}
int sumOdd(int start, int end) {
    if (start > end) { 
        return 0;
    }
    if (start % 2 != 0) {
        return start + sumOdd(start + 1, end);
    }
    return sumOdd(start + 1, end);
}

int main() {
    int start, end;
    cout << "Nhap pham vi (bat dau va ket thuc): ";
    cin >> start >> end;

    int sumEvenNumbers = sumEven(start, end);
    int sumOddNumbers = sumOdd(start, end);

    cout << "Tong cac so chan trong pham vi la: " << sumEvenNumbers << endl;
    cout << "Tong cac so le trong pham vi la: " << sumOddNumbers << endl;

    system ("pause");
}
