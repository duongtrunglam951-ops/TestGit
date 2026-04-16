#include <iostream>
using namespace std;

int main() {
    int n;
    srand(time(NULL));
    FILE *f = fopen("songuyen.inp", "wt");
    cout << "Nhap so n = ";
    cin >> n;
    fprintf(f, "%d\n", n);

    for (int i = 1; i <= n; i++) {
        int randomNumber = rand() % 100 + 1;
        if (randomNumber % 2 == 0) {
            fprintf(f, "%8d", randomNumber);
        } else {
            fprintf(f, "%8d", randomNumber + 1);
        }
        if (i % 8 == 0) {
            fprintf(f, "\n");
        }
    }

    fclose(f);
    system("pause");
    return 0;
}
