#include <iostream>

using namespace std;

// Định nghĩa cấu trúc Node
struct Node {
    int key;        // Trường dữ liệu chứa giá trị của nút
    Node* prev;     // Con trỏ trỏ tới nút trước đó trong danh sách
    Node* next;     // Con trỏ trỏ tới nút tiếp theo trong danh sách
};

// Định nghĩa kiểu danh sách liên kết đôi
typedef Node* LIST;
// Hàm hiển thị danh sách liên kết đôi
void DisplayList(LIST L) {
    cout << "Danh sach lien ket doi: ";
    while (L != nullptr) {
        cout << L->key << " ";
        L = L->next;
    }
    cout << endl;
}
// Hàm xóa một phần tử khỏi danh sách
void ListDelete(LIST &L, int k) {
    LIST x = L; // Khởi tạo con trỏ x trỏ đến đầu danh sách

    // Duyệt qua danh sách để tìm phần tử cần xóa
    while (x != nullptr && x->key != k) {
        x = x->next; // Di chuyển đến nút tiếp theo trong danh sách
    }

    // Nếu phần tử cần xóa được tìm thấy
    if (x != nullptr) {
        // Cập nhật con trỏ prev và next của các nút lân cận
        if (x->prev != nullptr) {
            x->prev->next = x->next; // Nút trước đó trỏ đến nút tiếp theo của nút x
        } else {
            L = x->next; // Nếu x là nút đầu danh sách, cập nhật L để trỏ đến nút tiếp theo
        }
        if (x->next != nullptr) {
            x->next->prev = x->prev; // Nút tiếp theo của x trỏ đến nút trước đó của x
        }
        delete x; // Giải phóng bộ nhớ của nút x
    }
}
void chen(LIST &L, int val){
    
}

int main() {
    // Khởi tạo danh sách
    Node* node1 = new Node {10, nullptr, nullptr};
    Node* node2 = new Node {20, nullptr, nullptr};
    Node* node3 = new Node {30, nullptr, nullptr};

    // Liên kết các nút với nhau
    node1->next = node2;
    node2->prev = node1;
    node2->next = node3;
    node3->prev = node2;

    // Gọi hàm xóa và hiển thị danh sách trước và sau khi xóa
    cout << "Danh sach truoc khi xoa: ";
    DisplayList(node1); // Hàm DisplayList được giả định tồn tại

    ListDelete(node1, 20); // Xóa nút có khóa là 20

    cout << "Danh sach sau khi xoa: ";
    DisplayList(node1); // Hiển thị danh sách sau khi xóa

    // Giải phóng bộ nhớ
    delete node1;
    delete node2;
    delete node3;

    return 0;
}
