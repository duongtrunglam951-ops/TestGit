#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <iomanip>
#include <algorithm>

using namespace std;

struct Product {
    int code;
    string name;
    int quantity;
    double price;
    double total;
};

void saveProductsToFile(const vector<Product> &products, const string &filename);
void readProductsFromFile(vector<Product> &products, const string &filename);
void printProduct(const Product &product);
void printProducts(const vector<Product> &products);
void searchProduct(const vector<Product> &products, const string &keyword);
void addProduct(vector<Product> &products);
void deleteProduct(vector<Product> &products);
void updateProduct(vector<Product> &products);
void sortByCode(vector<Product> &products);
void sortByQuantity(vector<Product> &products);
void sortByPrice(vector<Product> &products);

int main() {
    vector<Product> products;
    string filename = "products.bin";

    readProductsFromFile(products, filename);

    int choice;
    do {
        cout << "=== MENU ===" << endl;
        cout << "1. In danh sach san pham" << endl;
        cout << "2. Tim kiem san pham" << endl;
        cout << "3. Them san pham" << endl;
        cout << "4. Xoa san pham" << endl;
        cout << "5. Cap nhat thong tin san pham" << endl;
        cout << "6. Sap xep san pham theo ma" << endl;
        cout << "7. Sap xep san pham theo so luong" << endl;
        cout << "8. Sap xep san pham theo don gia" << endl;
        cout << "9. Thoat" << endl;
        cout << "Lua chon cua ban: ";
        cin >> choice;

        switch (choice) {
            case 1:
                printProducts(products);
                break;
            case 2: {
                string keyword;
                cout << "Nhap ten san pham can tim: ";
                cin.ignore();
                getline(cin, keyword);
                searchProduct(products, keyword);
                break;
            }
            case 3:
                addProduct(products);
                break;
            case 4:
                deleteProduct(products);
                break;
            case 5:
                updateProduct(products);
                break;
            case 6:
                sortByCode(products);
                cout << "Da sap xep san pham theo ma!" << endl;
                break;
            case 7:
                sortByQuantity(products);
                cout << "Da sap xep san pham theo so luong!" << endl;
                break;
            case 8:
                sortByPrice(products);
                cout << "Da sap xep san pham theo don gia!" << endl;
                break;
            case 9:
                saveProductsToFile(products, filename);
                cout << "Cam on ban da su dung chuong trinh!" << endl;
                break;
            default:
                cout << "Lua chon khong hop le. Vui long thu lai!" << endl;
        }
    } while (choice != 9);

    return 0;
}

void saveProductsToFile(const vector<Product> &products, const string &filename) {
    ofstream file(filename, ios::binary);
    if (!file.is_open()) {
        cout << "Khong the mo hoac tao file " << filename << endl;
        return;
    }

    for (const Product &product : products) {
        file.write(reinterpret_cast<const char*>(&product), sizeof(Product));
    }

    file.close();
}

void readProductsFromFile(vector<Product> &products, const string &filename) {
    ifstream file(filename, ios::binary);
    if (!file.is_open()) {
        cout << "Khong the mo file " << filename << endl;
        return;
    }

    products.clear();
    while (file.peek() != EOF) {
        Product product;
        file.read(reinterpret_cast<char*>(&product), sizeof(Product));
        products.push_back(product);
    }

    file.close();
}

void printProduct(const Product &product) {
    cout << setw(10) << product.code << setw(20) << product.name << setw(10) << product.quantity
         << setw(15) << fixed << setprecision(2) << product.price << setw(15) << product.total << endl;
}

void printProducts(const vector<Product> &products) {
    cout << "DANH SACH SAN PHAM" << endl;
    cout << setw(10) << "Ma SP" << setw(20) << "Ten SP" << setw(10) << "So luong"
         << setw(15) << "Don gia" << setw(15) << "Thanh tien" << endl;
    for (const Product &product : products) {
        printProduct(product);
    }
}

void searchProduct(const vector<Product> &products, const string &keyword) {
    cout << "Ket qua tim kiem cho '" << keyword << "':" << endl;
    for (const Product &product : products) {
        if (product.name.find(keyword) != string::npos) {
            printProduct(product);
        }
    }
}

void addProduct(vector<Product> &products) {
    Product product;
    cout << "Nhap thong tin san pham moi:" << endl;
    cout << "Ma SP: ";
    cin >> product.code;
    cout << "Ten SP: ";
    cin.ignore();
    getline(cin, product.name);
    cout << "So luong: ";
    cin >> product.quantity;
    cout << "Don gia: ";
    cin >> product.price;
    product.total = product.quantity * product.price;
    products.push_back(product);
    cout << "Da them san pham moi!" << endl;
}

void deleteProduct(vector<Product> &products) {
    int code;
    cout << "Nhap ma san pham can xoa: ";
    cin >> code;
    auto it = find_if(products.begin(), products.end(), [&](const Product &p) { return p.code == code; });
    if (it != products.end()) {
        products.erase(it);
        cout << "Da xoa san pham!" << endl;
    } else {
        cout << "Khong tim thay san pham co ma " << code << " de xoa!" << endl;
    }
}

void updateProduct(vector<Product> &products) {
    int code;
    cout << "Nhap ma san pham can cap nhat: ";
    cin >> code;
    auto it = find_if(products.begin(), products.end(), [&](const Product &p) { return p.code == code; });
    if (it != products.end()) {
        Product &product = *it;
        int choice;
        cout << "1. Cap nhat so luong" << endl;
        cout << "2. Cap nhat don gia" << endl;
        cout << "3. Thoat" << endl;
        cout << "Lua chon cua ban: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Nhap so luong moi: ";
                cin >> product.quantity;
                product.total = product.quantity * product.price;
                cout << "Da cap nhat so luong!" << endl;
                break;
            case 2:
                cout << "Nhap don gia moi: ";
                cin >> product.price;
                product.total = product.quantity * product.price;
                cout << "Da cap nhat don gia!" << endl;
                break;
            case 3:
                cout << "Huy cap nhat!" << endl;
                break;
            default:
                cout << "Lua chon khong hop le. Vui long thu lai!" << endl;
        }
    } else {
        cout << "Khong tim thay san pham co ma " << code << " de cap nhat!" << endl;
    }
}

void sortByCode(vector<Product> &products) {
    sort(products.begin(), products.end(), [](const Product &a, const Product &b) { return a.code < b.code; });
}

void sortByQuantity(vector<Product> &products) {
    sort(products.begin(), products.end(), [](const Product &a, const Product &b) { return a.quantity < b.quantity; });
}

void sortByPrice(vector<Product> &products) {
    sort(products.begin(), products.end(), [](const Product &a, const Product &b) { return a.price < b.price; });
    system ("pause");
}
