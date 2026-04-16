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
        cin >> *(arr + i); 
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i); 
    }

    cout << "Output :" << endl;
    cout << "The sum of array is : " << sum << endl;

    system ("pause");
}
