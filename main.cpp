#include <vector>
#include <memory>
#include "Book.h"
#include "Magazine.h"
#include "BookSet.h"
using namespace std;

int main() {
    vector<shared_ptr<PrintedMedia>> inventory;

    inventory.push_back(make_shared<Book>(
        "The Hobbit", 14.99, "J.R.R. Tolkien", "123"));

    inventory.push_back(make_shared<Magazine>(
        "Time", 5.99, "March", 202));

    inventory.push_back(make_shared<BookSet>(
        "Harry Potter", 29.99, "J.K. Rowling", "456", 3));

    inventory.push_back(make_shared<Book>(
        "1984", 12.99, "George Orwell", "789"));

    for (auto item : inventory) {
        item->printDetails();
        cout << endl;
    }

    return 0;
}
