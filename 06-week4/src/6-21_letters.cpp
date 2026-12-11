#include <iostream>
#include <string>
using namespace std;

int countLetters(const string& s)
{
    int count = 0;
    for (char ch : s)
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
            ++count;
    return count;
}

int main()
{
    string s;
    getline(cin, s);
    cout << countLetters(s) << '\n';
    return 0;
}
