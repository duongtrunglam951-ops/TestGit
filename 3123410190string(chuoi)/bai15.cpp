#include <iostream>
#include <string>
using namespace std;

string units[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
string teens[] = {"","eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
string dozens[] = {"","ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};

string checkso(int num) {
    if (num < 10) {
        return units[num];
    } else if (num < 20) {
        return teens[num - 10];
    } else if (num < 100) {
        return dozens[num / 10] + units[num % 10];
    } else if (num < 1000) {
        return units[num / 100] + " hundred" + " and " + checkso(num % 100);
    } else {
        return "Number out of range";
    }
}

int main() {
    int number;
    cout << "Input (0-999): ";
    cin >> number;

    if (number >= 0 && number <= 999) {
        cout << "Output : " << checkso(number) << endl;
    } else {
        cout << "Khong hop le !" << endl;
    }

    system ("pause");
}
