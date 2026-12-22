#include <iostream>
using namespace std;

class Cat {
    static int numOfCats;
public:
    Cat() { ++numOfCats; }
    Cat(const Cat &) { ++numOfCats; }
    ~Cat() { --numOfCats; }
    static int getNumOfCats() { return numOfCats; }
};

int Cat::numOfCats = 0;

int main() {
    cout << Cat::getNumOfCats() << '\n';
    {
        Cat a;
        cout << Cat::getNumOfCats() << '\n';
        {
            Cat b = a;
            cout << Cat::getNumOfCats() << '\n';
        }
        cout << Cat::getNumOfCats() << '\n';
    }
    cout << Cat::getNumOfCats() << '\n';
}
