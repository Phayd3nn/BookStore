#include "Magazine.h"
#include <iostream>
using namespace std;

Magazine::Magazine(string title, double price, string m, int issue)
    : PrintedMedia(title, price) {
    month = m;
    issueNum = issue;
}

void Magazine::printDetails() {
    cout << "Type: MAGAZINE" << endl;
    cout << "Title: " << title << endl;
    cout << "Price: $" << price << endl;
    cout << "Month: " << month << endl;
    cout << "Issue: " << issueNum << endl;
}


