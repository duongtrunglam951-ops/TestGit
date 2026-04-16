#include <iostream>
#include <stack>
#include <string>

using namespace std;

int checkngoac(string s) {
    stack<int> stk;
    stk.push(-1); 

    int maxLength = 0;
    for (int i = 0; i < s.length(); ++i) {
        if (s[i] == '[') {
            stk.push(i); 
        } else {
            stk.pop(); 

            if (!stk.empty()) {
                maxLength = max(maxLength, i - stk.top()); 
            } else {
                stk.push(i); 
            }
        }
    }

    return maxLength;
}

int main() {
    string input;
    cout << "Nhap cac dau ngoac : ";
    getline(cin, input);

    int length = checkngoac(input);
    cout << "Do dai chuoi dau ngoac hop le la : " << length << endl;

    system ("pause");
}
