// RDKit 的 Atom.h 中，这三个成员函数都定义在类体内，因此隐含 inline。
// 下面用同名、同函数体的最小结构作对照（不是 RDKit 原文件）。
#include <iostream>

struct AtomExample {
    unsigned int d_atomicNum = 6;
    unsigned int d_numRadicalElectrons = 0;
    int d_formalCharge = 0;

    unsigned int getAtomicNum() const { return d_atomicNum; }
    unsigned int getNumRadicalElectrons() const { return d_numRadicalElectrons; }
    int getFormalCharge() const { return d_formalCharge; }
};

int main() {
    AtomExample a;
    std::cout << a.getAtomicNum() << ' '
              << a.getNumRadicalElectrons() << ' '
              << a.getFormalCharge() << '\n';
}
