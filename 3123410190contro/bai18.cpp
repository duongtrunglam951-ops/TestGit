#include <iostream>
using namespace std;

int main() {
    int n;
    int arr[15]; 

    cout << "Input the number of elements to store in the array (max 15) : ";
    cin >> n;

    if (n > 15 || n <= 0) {
        cout << "Invalid input. Please input a number between 1 and 15." << endl;
        return 1; 
    }

    cout << "Input " << n << " number of elements in the array :" << endl;
    for (int i = 0; i < n; i++) {
        cout << "element - " << i + 1 << " : ";
        cin >> arr[i];
    }

    cout << "Output :" << endl;
    cout << "The elements of array in reverse order are :" << endl;
    for (int i = n - 1; i >= 0; i--) {
        cout << "element - " << i + 1 << " : " << arr[i] << endl;
    }

    system ("pause");
}
