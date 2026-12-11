#include <iostream>
#include "Cat.h"
using namespace std;

int main()
{
    cout << "Start: " << Cat::getNumOfCats() << '\n';
    {
        Cat a;
        cout << "Created a: " << Cat::getNumOfCats() << '\n';
        {
            Cat b = a;
            cout << "Copied b: " << Cat::getNumOfCats() << '\n';
        }
        cout << "After b: " << Cat::getNumOfCats() << '\n';
    }
    cout << "After a: " << Cat::getNumOfCats() << '\n';
    return 0;
}
