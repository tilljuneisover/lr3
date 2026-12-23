#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
using namespace std;

int main() {
    string s;
    cout << "Enter string: ";
    getline(cin, s);

    istringstream iss(s);
    string word;
    string longest = "";
    int wordCount = 0;

    while (iss >> word) {
        wordCount++;
        if (word.length() > longest.length()) {
            longest = word;
        }

    }


cout << "Words count: " << wordCount << '\n';
cout << "Longest word: " << longest << '\n';

string vowels = "aeiouyAEIOUYаеёиоуыэюяАЕЁИОУЫЭЮЯ";
string noVowels = "";

for (int i = 0; i < s.length(); i++) {
    if (vowels.find(s[i]) == string::npos) {
        noVowels += s[i];
    }
}

cout << "Without vowels: " << noVowels << '\n';

return 0;
}
