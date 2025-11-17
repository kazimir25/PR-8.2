#include <iostream>
#include <string>
using namespace std;

string FirstAWord(const string& s)
{
    size_t start = 0;

    while (start < s.length())
    {
        while (start < s.length() && s[start] == ' ')
        {
            start++;
        }

        if (start >= s.length())
            break;

        size_t finish = start;
        while (finish < s.length() && s[finish] != ' ')
        {
            finish++;
        }

        string word = s.substr(start, finish - start);

        if (!word.empty() && (word[0] == 'a' || word[0] == 'A'))
        {
            return word;
        }

        start = finish;
    }

    return "";
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    string result = FirstAWord(str);

    if (!result.empty())
        cout << "First a word: " << result << endl;
    else
        cout << "A word is not found" << endl;

    return 0;
}