#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool dauhieucua1tu(char c) {
    return (c == ' ' || c == ',' || c == '.' || c == ';' || c == ':' || c == '?' || c == '!' || c == '-' || c == '\t' || c == '\n');
}

int demsotu1dong( string& dong) {
    int sotu = 0;
    bool trongtu = false;
    for (char c : dong) {
        if (!trongtu && !dauhieucua1tu(c)) {
            sotu++;
            trongtu = true;
        } else if (trongtu && dauhieucua1tu(c)) {
            trongtu = false;
        }
    }
    return sotu;
}

int sotutrongfile( string& tenFile) {
    ifstream file(tenFile);
    if (!file.is_open()) {
        cerr << "Khong the mo file " << tenFile << endl;
        return -1;
    }

    int sotu = 0;
    string dong;
    while (getline(file, dong)) {
        sotu += demsotu1dong(dong);
    }

    file.close();
    return sotu;
}

int main() {
    string tenFile;
    cout << "Nhap ten file: ";
    getline(cin, tenFile);

    int sotu = sotutrongfile(tenFile);
    if (sotu != -1)
        cout << "So tu trong file " << tenFile << " la: " << sotu << endl;

    system ("pause");
}
