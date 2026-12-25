#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;

vector<string> splitWords(const string& s)
{
    vector<string> words;
    istringstream iss(s);
    string word;

    while (iss >> word)
    {
        words.push_back(word);
    }

    return words;
}

string findLongest(const vector<string>& words)
{
    string longest;

    for (int i = 0; i < (int)words.size(); i++)
    {
        if (words[i].length() > longest.length())
        {
            longest = words[i];
        }
    }

    return longest;
}

void sortAlphabetical(vector<string>& words)
{
    sort(words.begin(), words.end(),
        [](const string& a, const string& b)
        {
            return a < b;
        });
}

void printReverse(const vector<string>& words)
{
    int n = (int)words.size();

    for (int i = n - 1; i >= 0; i--)
    {
        cout << words[i] << ' ';
    }

    cout << '\n';
}

void printTopFrequent(const vector<string>& words)
{
    vector<string> uniqueWords;
    vector<int> freq;

    int n = (int)words.size();

    for (int i = 0; i < n; i++)
    {
        bool found = false;

        for (int j = 0; j < (int)uniqueWords.size(); j++)
        {
            if (uniqueWords[j] == words[i])
            {
                freq[j]++;
                found = true;
                break;
            }
        }

        if (!found)
        {
            uniqueWords.push_back(words[i]);
            freq.push_back(1);
        }
    }

    for (int t = 0; t < 3; t++)
    {
        int best = -1;

        for (int i = 0; i < (int)freq.size(); i++)
        {
            if (freq[i] < 0)
            {
                continue;
            }

            if (best == -1 ||
                freq[i] > freq[best] ||
                (freq[i] == freq[best] && uniqueWords[i] < uniqueWords[best]))
            {
                best = i;
            }
        }

        if (best == -1)
        {
            break;
        }

        cout << uniqueWords[best] << ": " << freq[best] << '\n';
        freq[best] = -1;
    }
}

int main()
{
    string text;

    cout << "Enter text: ";
    getline(cin, text);

    vector<string> words = splitWords(text);

    cout << "Words count: " << words.size() << '\n';
    cout << "Longest word: " << findLongest(words) << '\n';

    vector<string> sorted = words;
    sortAlphabetical(sorted);

    cout << "Sorted: ";
    for (int i = 0; i < (int)sorted.size(); i++)
    {
        cout << sorted[i] << ' ';
    }
    cout << '\n';

    cout << "Reverse: ";
    printReverse(sorted);

    cout << "Top-3 frequent:\n";
    printTopFrequent(words);

    return 0;
}