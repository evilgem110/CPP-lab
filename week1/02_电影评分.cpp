#include <iostream>
using namespace std;
int main() {
    int score;
    if (!(cin >> score)) return 0;
    if (score < 0 || score > 10) cout << "评分应为0到10的整数\n";
    else if (score >= 9) cout << "你认为电影经典\n";
    else if (score >= 7) cout << "你认为电影非常好\n";
    else if (score >= 5) cout << "你认为电影一般\n";
    else cout << "你认为电影烂片\n";
    return 0;
}
