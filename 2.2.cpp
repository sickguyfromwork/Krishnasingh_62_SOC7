#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    string bookName;
    int isbn;

public:
    // Default constructor
    Book()
    {
        bookName = "";
        isbn = 0;
    }

    // Parameterized constructor
    Book(string name, int number)
    {
        bookName = name;
        isbn = number;
    }

    // Copy constructor
    Book(const Book& other)
    {
        bookName = other.bookName;
        isbn = other.isbn;
    }

    // Display book details
    void display()
    {
        cout << "Book name: " << bookName << endl;
        cout << "ISBN number: " << isbn << endl;
    }
};

int main()
{
    string name;
    int isbnNumber;

    cout << "Enter the book name: ";
    getline(cin, name);

    cout << "Enter the ISBN number: ";
    cin >> isbnNumber;

    // Create the first book using the parameterized constructor
    Book book1(name, isbnNumber);

    // Copy the details of book1 into book2
    Book book2(book1);

    cout << "\nDetails of the original book:" << endl;
    book1.display();

    cout << "\nDetails of the copied book:" << endl;
    book2.display();

    return 0;
}
