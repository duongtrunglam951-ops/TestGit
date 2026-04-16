#include <iostream>
#include <string>
using namespace std;

int timtu(const string& str, const string& target) {
    size_t firstOccurrence = str.find(target); 
    if (firstOccurrence != string::npos) {
        size_t secondOccurrence = str.find(target, firstOccurrence + 1); 
        if (secondOccurrence != string::npos) {
            return secondOccurrence;
        }
    }
    return -1; 
}

int main() {
    string str, target;
    cout << "Input string: ";
    getline(cin, str);
    cout << "Input target: ";
    getline(cin, target);

    int output = timtu(str, target);
    cout << "Output: " << output << endl;

    system ("pause");
}
