#include <iostream>
#include <string>
#include <unordered_map>
#include <sstream>

using namespace std;

string timtu(const string& sentence) {
    istringstream iss(sentence);
    unordered_map<string, int> wordCounts;

    string word;
    while (iss >> word) {
        unordered_map<char, int> charCounts;
        for (char c : word) {
            charCounts[c]++;
        }

        int maxRepeat = 0;
        for (const auto& pair : charCounts) {
            maxRepeat = max(maxRepeat, pair.second);
        }

        wordCounts[word] = maxRepeat;
    }

    int maxRepeatCount = 0;
    string mostRepeatedWord;
    for (const auto& pair : wordCounts) {
        if (pair.second > maxRepeatCount) {
            maxRepeatCount = pair.second;
            mostRepeatedWord = pair.first;
        }
    }

    return mostRepeatedWord;
}

int main() {
    string sentence;
    cout << "Input: ";
    getline(cin, sentence);

    string mostRepeatedWord = timtu(sentence);

    cout << "Output: Word which has the highest number of repeated letters: " << mostRepeatedWord << endl;

    system ("pause");
}