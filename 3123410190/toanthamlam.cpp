#include <iostream>
using namespace std;

struct Activity {
    int start, finish;
};

void swap(Activity &a, Activity &b) {
    Activity temp = a;
    a = b;
    b = temp;
}

void sortActivities(Activity arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j].finish > arr[j+1].finish) {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

void activitySelection(Activity arr[], int n) {
    sortActivities(arr, n);
    int i = 0;
    cout << "Cac hoat dong duoc chon: (" << arr[i].start << ", " << arr[i].finish << ") ";
    for (int j = 1; j < n; j++) {
        if (arr[j].start >= arr[i].finish) {
            cout << "(" << arr[j].start << ", " << arr[j].finish << ") ";
            i = j;
        }
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Nhap so luong hoat dong: ";
    cin >> n;

    Activity activities[n];
    for (int i = 0; i < n; i++) {
        cout << "Nhap thoi gian bat dau va ket thuc cua hoat dong " << i + 1 << ": ";
        cin >> activities[i].start >> activities[i].finish;
    }

    activitySelection(activities, n);
    system ("pause");
}
