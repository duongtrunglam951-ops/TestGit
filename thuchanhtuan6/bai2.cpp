#include <iostream>

using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

ListNode* gopDanhSach(ListNode* l1, ListNode* l2) {
    ListNode* dummy = new ListNode(0);
    ListNode* hienTai = dummy;

    while (l1 && l2) {
        if (l1->val < l2->val) {
            hienTai->next = l1;
            l1 = l1->next;
        } else {
            hienTai->next = l2;
            l2 = l2->next;
        }
        hienTai = hienTai->next;
    }

    if (l1)
        hienTai->next = l1;
    else
        hienTai->next = l2;

    return dummy->next;
}

void inDanhSach(ListNode* head) {
    while (head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    ListNode* l1 = new ListNode(43);
    l1->next = new ListNode(56);
    l1->next->next = new ListNode(72);

    ListNode* l2 = new ListNode(89);
    l2->next = new ListNode(21);

    cout << "Danh sach L1: ";
    inDanhSach(l1);
    cout << "Danh sach L2: ";
    inDanhSach(l2);

    ListNode* danhSachGop = gopDanhSach(l1, l2);

    cout << "Danh sach L: ";
    inDanhSach(danhSachGop);

    system ("pause");
}
