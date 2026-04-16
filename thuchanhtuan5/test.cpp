#include <iostream>
#include <ctime>

using namespace std;

int partition(int a[], int l, int r) {
    int pivot = a[r]; // Chọn phần tử cuối cùng làm pivot
    int i = l - 1;

    for (int j = l; j < r; j++) {
        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    i++;
    swap(a[i], a[r]); // Đưa pivot vào vị trí đúng
    return i; // Trả về chỉ số của pivot
}

void quicksort(int a[], int l, int r) {
    if (l < r) {
        int p = partition(a, l, r);
        quicksort(a, l, p - 1);
        quicksort(a, p + 1, r);
    }
}

int main() {
    int a[10000];
    int n;
    cin >> n;
    srand (time(NULL));
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 1000 ;
    }

    quicksort(a, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    cout << endl;
    system ("pause");
}
