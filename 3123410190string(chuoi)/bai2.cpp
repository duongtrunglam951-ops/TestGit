#include <iostream>
#include <string>
using namespace std;

string kytutieptheo(string &nhap)
{
    string &result = nhap;
    for (char &c : result)
    {
        if (c >= 'a' && c <= 'z')
        {
            if (c == 'z')
            {
                c = 'a';
            }
            else
            {
                c++;
            }
        }
        else if (c >= 'A' && c <= 'Z')
        {
            if (c == 'Z')
            {
                c = 'A';
            }
            else
            {
                c++;
            }
        }
    }
    return result;
}

int main()
{
    string str;
    cout <<"Nhap chuoi : ";
    getline (cin , str);
    kytutieptheo(str);
    cout << "Chuyen da duoc thay doi : "<< str << endl;
    system ("pause");
}
