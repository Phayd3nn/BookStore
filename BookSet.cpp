#include "BookSet.h"
#include <iostream>
using namespace std;

BookSet::BookSet(string t, double p, string a, string i, int v)
    : Book(t, p, a, i) {
    volume = v;
}

void BookSet::printDetails() {
    cout << "Type: BOOK SET" << endl;
    Book::printDetails();
    cout << "Volume: " << volume << endl;
}
