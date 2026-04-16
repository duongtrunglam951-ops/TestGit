#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main (){
    string s;
    cout <<"Nhap chuoi : ";
    getline (cin, s);
    stack <char> b;
    for (char x : s){
        b.push(x);
    }
    stack<char> c;
    while (!b.empty()){
        c.push(b.top());
        b.pop();
    }
    cout << "Chuoi da nhap : ";
    while (!c.empty()){
        cout << c.top();
        c.pop();
    }
    cout << endl;
    system("pause");
}
