#include <iostream>
#include <string>
#include <stack>
#include <sstream>
using namespace std;

int main (){
    string s;
    getline (cin , s);
    stringstream ss(s);
    string token;
    stack<string> st;
    while (ss >> token){
        st.push(token);
    }
    while (!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }
    system ("pause");
}