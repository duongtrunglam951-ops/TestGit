#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ifstream inputFile("input.txt");
    ofstream outputFile("output.txt");

    if (!inputFile.is_open())
    {
        cout << "Khong the mo file input.txt" << endl;
        return 1;
    }

    if (!outputFile.is_open())
    {
        cout << "Khong the mo file output.txt" << endl;
        return 1;
    }

    string content;
    while (getline(inputFile, content))
    {
        outputFile << content << endl;
    }

    inputFile.close();
    outputFile.close();

    cout << "Da ghi noi dung tu input.txt vao output.txt thanh cong " << endl;

    system("pause");
}
