#include <iostream>
#include <string>
using namespace std;

string timtu_ngannhat(string &str) {
    string ngannhat;
    string hientai;
    bool first_word = true; // Biến để kiểm tra từ đầu tiên

    for (char c : str) {
        if (c != ' ') {
            hientai += c;
        } else {
            if (!hientai.empty() && (first_word || hientai.length() < ngannhat.length())) {
                ngannhat = hientai;
                first_word = false;
            }
            hientai.clear();
        }
    }
    
    // Kiểm tra từ cuối cùng trong chuỗi
    if (!hientai.empty() && (first_word || hientai.length() < ngannhat.length())) {
        ngannhat = hientai;
    }
    
    return ngannhat;
}

int main() {
    string str;
    cout << "Nhap chuoi: ";
    getline(cin, str);
    string tungannhat = timtu_ngannhat(str);
    if (!tungannhat.empty()) {
        cout << "Tu ngan nhat co trong chuoi la: " << tungannhat << endl;
    } else {
        cout << "Chuoi rong" << endl;
    }
    system ("pause");
}
