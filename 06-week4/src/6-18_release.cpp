#include <iostream>
using namespace std;

int fn1()
{
    int *p = new int(5);
    int value = *p;
    delete p;
    return value;
}

int main()
{
    cout << "the value of a is: " << fn1() << '\n';
    return 0;
}
