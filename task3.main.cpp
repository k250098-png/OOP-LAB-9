#include <iostream>
#include "Book.h"
using namespace std;

int main() {
    Book b("Clean Code", "Robert C. Martin", "123456789");

    cout << "Title: " << b.getTitle() << endl;
    cout << "Author: " << b.getAuthor() << endl;
    cout << "ISBN: " << b.getISBN() << endl;

    return 0;
}