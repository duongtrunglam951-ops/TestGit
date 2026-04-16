#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool kiemTraDauNgoac(const string& bieuThuc) {
    stack<char> nganXep;
    for (char c : bieuThuc) {
        if (c == '(' || c == '[' || c == '{') {
            nganXep.push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (nganXep.empty()) {
                return false; 
            } else if ((c == ')' && nganXep.top() != '(') ||
                       (c == ']' && nganXep.top() != '[') ||
                       (c == '}' && nganXep.top() != '{')) {
                return false; 
            }
            nganXep.pop();
        }
    }
    return nganXep.empty(); 
}

int main() {
    string bieuThuc = "(3+4)*2-[(4-5)/2+(7-2)*3]";
    if (kiemTraDauNgoac(bieuThuc)) {
        cout << "Cac dau ngoac trong bieu thuc la dung." << endl;
    } else {
        cout << "Cac dau ngoac trong bieu thuc la sai." << endl;
    }
    return 0;
}
