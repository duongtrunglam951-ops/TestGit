#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap vao so luong so nguyen duong: ";
    cin >> n;

    if ( n < 0 ){
        cout << " So n la so am nen khong hop le"<< endl;
        system ("pause");
    }

    int *arr = new int[n];  

    cout << "Nhap vao cac so nguyen duong:\n";
    for (int i = 0; i < n; ++i)
    {
        cout << "Nhap so thu " << i + 1 << ": ";
        cin >> *(arr + i); 
    }

    int count_even = 0, count_odd = 0;

    for (int i = 0; i < n; ++i)
    {
        if (*(arr + i) % 2 == 0) 
            count_even++;
        else
            count_odd++;
    }

    cout << "So luong so chan: " << count_even << endl;
    cout << "So luong so le: " << count_odd << endl;

    delete[] arr; 

    system ("pause");
}
