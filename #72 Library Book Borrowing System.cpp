// INPUT
// DSA
// 4

// OUTPUT
// Not Available!
// Title: DSA
// Copies left: 0

#include <iostream>
using namespace std;

class LibraryBook
{
private:
    string book_title;
    int copies_available;

public:
    LibraryBook()
    {
        // TODO: default title and copies
        book_title = "C++ Basics";
        copies_available = 3;
    }

    void borrow_book()
    {
        // TODO: reduce copies or print message
        if (copies_available > 0)
        {
            copies_available -= 1;
        }
        else
        {
            cout << "Not available!" << endl;
        }
    }

    void set_title(string new_title)
    {
        // TODO: validate not empty
        if (new_title != "\0")          // OR "if (new_title.size() > 0)"
        {
            book_title = new_title;
        }
        else
        {
            cout << "Title cannot be empty! Please input a book title.";
        }
    }

    string get_title()
    {
        return book_title;
    }

    int get_copies()
    {
        return copies_available;
    }
};

int main()
{
    LibraryBook book;

    string input_title;
    int borrow_requests;

    cout << "Input Title: ";
    cin >> input_title;
    cout << "Borrow Request Count: ";
    cin >> borrow_requests;

    // TODO: set title
    // TODO: borrow in a loop
    // TODO: print results
    book.set_title(input_title);

    for (int index = 0; index < borrow_requests; index++)
    {
        book.borrow_book();
    }

    cout << "Title: " << book.get_title() << endl;
    cout << "Copies left: " << book.get_copies() << endl;

    return 0;
}
