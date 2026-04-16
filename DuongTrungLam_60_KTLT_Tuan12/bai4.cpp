#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Product {
    string code;
    string name;
    int quantity;
    double price;
    double total;
};

void luudanhsach(const Product productList[], int size);
void vietdanhsach();
void timkiemsanpham(const string& keyword);
void themsanpham();
void xoasanpham(const string& code);
void capnhat(const string& code);

double calculateTotal(const Product& product) {
    return product.quantity * product.price;
}

void luudanhsach(const Product productList[], int size) {
    ofstream outputFile("product_list.txt");
    if (!outputFile) {
        cerr << "Khong the mo file de ghi." << endl;
        return;
    }

    for (int i = 0; i < size; ++i) {
        outputFile << productList[i].code << " " << productList[i].name << " " << productList[i].quantity << " " << productList[i].price << " " << productList[i].total << endl;
    }

    outputFile.close();
}

void vietdanhsach() {
    ifstream inputFile("product_list.txt");
    if (!inputFile) {
        cerr << "Khong the mo file de doc." << endl;
        return;
    }

    Product product;
    cout << "Ma\tTen\tSo luong\tDon gia\tThanh tien" << endl;
    while (inputFile >> product.code >> product.name >> product.quantity >> product.price >> product.total) {
        cout << product.code << "\t" << product.name << "\t" << product.quantity << "\t\t" << product.price << "\t" << product.total << endl;
    }

    inputFile.close();
}

void timkiemsanpham(const string& keyword) {
    ifstream inputFile("product_list.txt");
    if (!inputFile) {
        cerr << "Khong the mo file de doc." << endl;
        return;
    }

    Product product;
    bool found = false;
    cout << "Ma\t \nTen\t \nSo luong\t \nDon gia\t \nThanh tien" << endl;
    while (inputFile >> product.code >> product.name >> product.quantity >> product.price >> product.total) {
        if (product.name.find(keyword) != string::npos) {
            cout << product.code << "\t" << product.name << "\t" << product.quantity << "\t\t" << product.price << "\t" << product.total << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Khong tim thay san pham voi tu khoa: " << keyword << endl;
    }

    inputFile.close();
}

void themsanpham() {
    Product product;
    cout << "Nhap ma san pham: ";
    cin >> product.code;
    cout << "Nhap ten san pham: ";
    cin.ignore();
    getline(cin, product.name);
    cout << "Nhap so luong: ";
    cin >> product.quantity;
    cout << "Nhap don gia: ";
    cin >> product.price;
    product.total = calculateTotal(product);

    ofstream outputFile("product_list.txt", ios::app);
    if (!outputFile) {
        cerr << "Khong the mo file de ghi." << endl;
        return;
    }

    outputFile << product.code << " " << product.name << " " << product.quantity << " " << product.price << " " << product.total << endl;
    outputFile.close();
}

void xoasanpham(const string& code) {
    ifstream inputFile("product_list.txt");
    if (!inputFile) {
        cerr << "Khong the mo file de doc." << endl;
        return;
    }

    ofstream tempFile("temp.txt");
    if (!tempFile) {
        cerr << "Khong the mo file tam de ghi." << endl;
        return;
    }

    Product product;
    bool found = false;
    while (inputFile >> product.code >> product.name >> product.quantity >> product.price >> product.total) {
        if (product.code != code) {
            tempFile << product.code << " " << product.name << " " << product.quantity << " " << product.price << " " << product.total << endl;
        } else {
            found = true;
        }
    }

    inputFile.close();
    tempFile.close();

    if (!found) {
        cout << "Khong tim thay san pham voi ma: " << code << endl;
        return;
    }

    remove("product_list.txt");
    rename("temp.txt", "product_list.txt");

    cout << "San pham voi ma " << code << " da duoc xoa." << endl;
}

void capnhat(const string& code) {
    ifstream inputFile("product_list.txt");
    if (!inputFile) {
        cerr << "Khong the mo file de doc." << endl;
        return;
    }

    ofstream tempFile("temp.txt");
    if (!tempFile) {
        cerr << "Khong the mo file tam de ghi." << endl;
        return;
    }

    Product product;
    bool found = false;
    while (inputFile >> product.code >> product.name >> product.quantity >> product.price >> product.total) {
        if (product.code != code) {
            tempFile << product.code << " " << product.name << " " << product.quantity << " " << product.price << " " << product.total << endl;
        } else {
            found = true;
            cout << "Nhap ten san pham moi: ";
            cin.ignore();
            getline(cin, product.name);
            cout << "Nhap so luong moi: ";
            cin >> product.quantity;
            cout << "Nhap don gia moi: ";
            cin >> product.price;
            product.total = calculateTotal(product);
            tempFile << product.code << " " << product.name << " " << product.quantity << " " << product.price << " " << product.total << endl;
        }
    }

    inputFile.close();
    tempFile.close();

    if (!found) {
        cout << "Khong tim thay san pham voi ma: " << code << endl;
        return;
    }

    remove("product_list.txt");
    rename("temp.txt", "product_list.txt");

    cout << "San pham voi ma " << code << " da duoc cap nhat." << endl;
}

int main() {
    char choice;
    string keyword, code;

    do {
        cout << "Menu:" << endl;
        cout << "1. Them san pham" << endl;
        cout << "2. Xoa san pham" << endl;
        cout << "3. Cap nhat san pham" << endl;
        cout << "4. Tim kiem san pham" << endl;
        cout << "5. Hien thi danh sach san pham" << endl;
        cout << "6. Thoat" << endl;
        cout << "Nhap lua chon cua ban: ";
        cin >> choice;

        switch (choice) {
            case '1':
                themsanpham();
                break;
            case '2':
                cout << "Nhap ma san pham de xoa: ";
                cin >> code;
                xoasanpham(code);
                break;
            case '3':
                cout << "Nhap ma san pham de cap nhat: ";
                cin >> code;
                capnhat(code);
                break;
            case '4':
                cout << "Nhap tu khoa de tim kiem: ";
                cin >> keyword;
                timkiemsanpham(keyword);
                break;
            case '5':
                vietdanhsach();
                break;
            case '6':
                cout << "Tam biet!" << endl;
                break;
            default:
                cout << "Lua chon khong hop le. Vui long thu lai." << endl;
        }
    } while (choice != '6');

    system ("pause");
}
