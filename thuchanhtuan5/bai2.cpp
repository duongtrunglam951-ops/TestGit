#include <iostream>
#include <fstream>
#include <limits> 
using namespace std;

int cnt[10000001];

void countSort(int a[], int n, const string& fileName) {
    int m = INT_MIN;
    for (int i = 0; i < n; i++) {
        cnt[a[i]]++;
        m = max(m, a[i]);
    }

    ofstream file(fileName);
    
        for (int i = 0; i <= m; i++) {
            if (cnt[i] != 0) {
                for (int j = 0; j < cnt[i]; j++) {
                    file << i << " ";
                }
            }
        }
        cout << "Ket qua da duoc ghi vao file " << fileName << endl;
}

int main (){ 
    int n; 
    cout << "Nhap so phan tu cua mang: ";
    cin >> n;
    int a[1000];
    srand(time(NULL));
    for (int i = 0; i < n; i++) {
        a[i] = rand () % 100;
    }

    countSort(a, n, "sapxep1.txt");

    countSort(a, n, "sapxep2.txt");

    system ("pause");
}
