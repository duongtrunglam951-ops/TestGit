#include <iostream>
#include <string>

using namespace std;

struct sv
{
    int masv;
    string tensv;
    float diem;
    sv *next;
};

sv *head = nullptr;

sv *taonode(int masv, string tensv, float diem)
{
    sv *newnode = new sv;
    newnode->masv = masv;
    newnode->tensv = tensv;
    newnode->diem = diem;
    newnode->next = nullptr;
    return newnode;
}

void themsinhviengiua()
{
    int maSV;
    string tenSV;
    float diem;

    cout << "Nhap ma sinh vien: ";
    cin >> maSV;
    cout << "Nhap ten sinh vien: ";
    cin.ignore();
    getline(cin, tenSV);
    cout << "Nhap diem sinh vien: ";
    cin >> diem;

    sv *newnode = taonode(maSV, tenSV, diem);
    if (head == nullptr)
    {
        head = newnode;
        return;
    }
    sv *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = newnode;
}

void xoasinhviengiua()
{
    if (head == nullptr || head->next == nullptr)
    {
        cout << "Danh sach trong rong hoac chi co mot sinh vien!" << endl;
        return;
    }
    sv *prev = nullptr;
    sv *slow = head;
    sv *fast = head;

    while (fast != nullptr && fast->next != nullptr)
    {
        fast = fast->next->next;
        prev = slow;
        slow = slow->next;
    }

    prev->next = slow->next;
    delete slow;
}

void in()
{
    if (head == nullptr)
    {
        cout << "Danh sach trong rong!" << endl;
        return;
    }
    sv *temp = head;
    while (temp != nullptr)
    {
        cout << "Ma SV: " << temp->masv << ", Ten SV: " << temp->tensv << ", Diem: " << temp->diem << endl;
        temp = temp->next;
    }
}

int main()
{
    int n;

    int numStudents;
    cout << "Nhap so luong sinh vien: ";
    cin >> numStudents;
    for (int i = 0; i < numStudents; ++i)
    {
        int maSV;
        string tenSV;
        float diem;
        cout << "Nhap thong tin cho sinh vien " << i + 1 << ":" << endl;
        cout << "Ma SV: ";
        cin >> maSV;
        cout << "Ten SV: ";
        cin.ignore();
        getline(cin, tenSV);
        cout << "Diem: ";
        cin >> diem;
        themsinhviengiua();
    }

    do
    {
        cout << endl
             << "MENU:" << endl;
        cout << "1. Them sinh vien vao giua danh sach" << endl;
        cout << "2. Xoa sinh vien o giua danh sach" << endl;
        cout << "3. In danh sach sinh vien" << endl;
        cout << "0. Thoat" << endl;
        cout << "Nhap lua chon cua ban: ";
        cin >> n;

        switch (n)
        {
        case 1:
            themsinhviengiua();
            break;
        case 2:
            xoasinhviengiua();
            break;
        case 3:
            cout << endl
                 << "Danh sach sinh vien: " << endl;
            in();
            break;
        case 0:
            break;
        default:
            cout << "Lua chon khong hop le";
            break;
        }
    } while (n != 0);

    system("pause");
}
