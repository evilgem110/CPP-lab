#ifndef CAT_H
#define CAT_H

class Cat {
    static int numOfCats;
public:
    Cat();
    Cat(const Cat&);
    ~Cat();
    static int getNumOfCats();
};

#endif
