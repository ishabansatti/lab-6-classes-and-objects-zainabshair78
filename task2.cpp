#include <iostream>
using namespace std;
class book
{
public:
    string title;
    string author;
    double price;
};
int main()
{
    book b[3];

    b[0].title = "The kite Runner";
    b[0].author = "Khalid Hosseini";
    b[0].price = 1000;

    b[1].title = "Thousand supleneded suns";
    b[1].author = "Khalid Hosseini";
    b[1].price = 1500;

    b[2].title = "And the mountains echoed";
    b[2].author = "Khalid Hosseini";
    b[2].price = 2000;

    for (int book_no = 0; book_no < 3; book_no++)
    {
        cout << "Book " << book_no + 1 << ":" << endl;
        cout << "Title: " << b[book_no].title << endl;
        cout << "Author: " << b[book_no].author << endl;
        cout << "Price: " << b[book_no].price << endl
             << endl;
    }
}