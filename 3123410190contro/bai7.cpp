#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Mang co may phan tu ";
    cin >> n;

    int arr[n];

    cout << "Mang co  " << n << " phan tu : " << endl;
    for (int i = 0; i < n; ++i) {
        cout << "element - " << i << " : ";
        cin >> *(arr + i);
    }

    cout << "\nThe elements you entered are:" << endl;
    for (int i = 0; i < n; ++i) {
        cout << "element - " << i << " : " << *(arr + i) << endl;
    }

    system ("pause");
}
