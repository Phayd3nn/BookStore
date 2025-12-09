#ifndef BOOKSET_H
#define BOOKSET_H

#include "Book.h"
using namespace std;

class BookSet : public Book {
private:
    int volume;

public:
    BookSet(string title, double price, string author,
            string isbn, int volume);
    void printDetails() override;
};

#endif
