#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string ten_tep = "CPlus.txt";
    string tu_tim_kiem = "1980";
    string tu_thay_the = "1985";

    ifstream tep_vao(ten_tep);
    if (!tep_vao.is_open()) {
        cerr << "Khong the mo tep.\n";
        return 1;
    }

    string noi_dung, dong;
    while (getline(tep_vao, dong)) {
        size_t vi_tri = dong.find(tu_tim_kiem);
        while (vi_tri != string::npos) {
            dong.replace(vi_tri, tu_tim_kiem.length(), tu_thay_the);
            vi_tri = dong.find(tu_tim_kiem, vi_tri + tu_thay_the.length());
        }
        noi_dung += dong + "\n";
    }

    tep_vao.close();

    ofstream tep_ra("CPlusnew.txt");
    if (!tep_ra.is_open()) {
        std::cerr << "Khong the mo tep dau ra.\n";
        return 1;
    }

    tep_ra << noi_dung;
    tep_ra.close();

    cout << "Tim va thay the tu \"" << tu_tim_kiem << "\" thanh \"" << tu_thay_the << "\" thanh cong.\n";

    system ("pause");
}
