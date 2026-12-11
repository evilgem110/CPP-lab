#include <iostream>
#include <string>
#include <utility>
using namespace std;

void reverse(string& s, size_t first, size_t end)
{
    if (end - first <= 1) return;
    swap(s[first], s[end - 1]);
    reverse(s, first + 1, end - 1);
}

void reverse(string& s)
{
    reverse(s, 0, s.size());
}

int main()
{
    string s;
    getline(cin, s);
    reverse(s);
    cout << s << '\n';
    return 0;
}
