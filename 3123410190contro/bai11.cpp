#include <iostream>

using namespace std;

// Hàm hoán đổi giá trị của hai phần tử sử dụng tham chiếu
void swapElements(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int element1, element2, element3;

    cout << "Input the value of 1st element : ";
    cin >> element1;
    cout << "Input the value of 2nd element : ";
    cin >> element2;
    cout << "Input the value of 3rd element : ";
    cin >> element3;

    cout << "The value before swapping are :" << endl;
    cout << "element 1 = " << element1 << endl;
    cout << "element 2 = " << element2 << endl;
    cout << "element 3 = " << element3 << endl;

    swapElements(element1, element2);
    swapElements(element2, element3);

    // In giá trị sau khi hoán đổi
    cout << "The value after swapping are :" << endl;
    cout << "element 1 = " << element1 << endl;
    cout << "element 2 = " << element2 << endl;
    cout << "element 3 = " << element3 << endl;

    system ("pause");
}
