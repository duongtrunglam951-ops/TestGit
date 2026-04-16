#include <iostream>
#include <string>

using namespace std;

string chuan_hoa_chuoi(string chuoi) {
    string ket_qua = "";
    bool co_khoang_trang = false; // Biến này để kiểm tra xem trước đó đã có khoảng trắng hay chưa
    
    // Duyệt từng ký tự trong chuỗi
    for (char &c : chuoi) {
        if (c == ' ') {
            // Nếu gặp khoảng trắng
            if (!co_khoang_trang) {
                // Nếu trước đó chưa có khoảng trắng, thêm vào chuỗi kết quả
                ket_qua += c;
                co_khoang_trang = true; // Đánh dấu là đã có khoảng trắng
            }
        } else {
            // Nếu không phải khoảng trắng, thêm vào chuỗi kết quả và đặt lại co_khoang_trang
            ket_qua += c;
            co_khoang_trang = false;
        }
    }
    
    return ket_qua;
}

int main() {
    string chuoi = "abc abcdef abdfgg abcd";
    string ket_qua = chuan_hoa_chuoi(chuoi);
    cout << "Ket qua: " << ket_qua << endl;
    
    system ("pause");
}
