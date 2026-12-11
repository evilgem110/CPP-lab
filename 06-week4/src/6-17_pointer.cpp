#include <iostream>
using namespace std;

int main()
{
    int value = 0;
    int *p = &value;
    *p = 9;
    cout << "the value at p: " << *p << '\n';
    return 0;
}
