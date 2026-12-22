#include <iostream>
using namespace std;
namespace Over {
    double getVolume(double x, double y, double z) { return x*y*z; }
    double getVolume(double x, double y) { return getVolume(x,y,1); }
    double getVolume(double x) { return getVolume(x,1,1); }
    double getVolume() { return getVolume(1,1,1); }
}
namespace Default {
    double getVolume(double x=1, double y=1, double z=1) { return x*y*z; }
}
int main() {
    {
        using Over::getVolume;
        cout << getVolume() << " " << getVolume(2) << " "
             << getVolume(2,3) << " " << getVolume(2,3,4) << endl;
    }
    {
        using Default::getVolume;
        cout << getVolume() << " " << getVolume(2) << " "
             << getVolume(2,3) << " " << getVolume(2,3,4) << endl;
    }
}
