#include <iostream>
#include <string>
using namespace std;

const int MAX_BOOKS = 100;

string titles[MAX_BOOKS];
string authors[MAX_BOOKS];
bool available[MAX_BOOKS];

int bookCount = 0;

// ================= FUNCTIONS =================

void addBook()
{
    if (bookCount >= MAX_BOOKS)
    {
        cout << "Library is full!\n";
        return;
    }

    cout << "Enter book title: ";
    cin.ignore();
    getline(cin, titles[bookCount]);

    cout << "Enter author name: ";
    getline(cin, authors[bookCount]);

    available[bookCount] = true; // default Available
    bookCount++;

    cout << "Book added successfully.\n";
}

int searchBook(string title)
{
    for (int i = 0; i < bookCount; i++)
    {
        if (titles[i] == title)
            return i;
    }
    return -1;
}

void searchBookByTitle()
{
    string title;
    cout << "Enter book title to search: ";
    cin.ignore();
    getline(cin, title);

    int index = searchBook(title);

    if (index == -1)
    {
        cout << "Book not found.\n";
    }
    else
    {
        cout << "Book Found!\n";
        cout << "Title: " << titles[index] << endl;
        cout << "Author: " << authors[index] << endl;
        cout << "Status: " << (available[index] ? "Available" : "Borrowed") << endl;
    }
}

void borrowBook()
{
    string title;
    cout << "Enter book title to borrow: ";
    cin.ignore();
    getline(cin, title);

    int index = searchBook(title);

    if (index == -1)
    {
        cout << "Book not found.\n";
    }
    else if (available[index])
    {
        available[index] = false;
        cout << "Book borrowed successfully.\n";
    }
    else
    {
        cout << "Book is already borrowed.\n";
    }
}

void returnBook()
{
    string title;
    cout << "Enter book title to return: ";
    cin.ignore();
    getline(cin, title);

    int index = searchBook(title);

    if (index == -1)
    {
        cout << "Book not found.\n";
    }
    else if (!available[index])
    {
        available[index] = true;
        cout << "Book returned successfully.\n";
    }
    else
    {
        cout << "Book is already available.\n";
    }
}

void displayBooks()
{
    if (bookCount == 0)
    {
        cout << "No books in the library.\n";
        return;
    }

    for (int i = 0; i < bookCount; i++)
    {
        cout << "Book #" << i + 1 << endl;
        cout << "Title: " << titles[i] << endl;
        cout << "Author: " << authors[i] << endl;
        cout << "Status: " << (available[i] ? "Available" : "Borrowed") << endl;
        cout << "----------------------\n";
    }
}

// ================= MAIN =================

int main()
{
    int choice;

    do
    {
        cout << "\n===== Library Menu =====\n";
        cout << "1. Add New Book\n";
        cout << "2. Search Book by Title\n";
        cout << "3. Borrow a Book\n";
        cout << "4. Return a Book\n";
        cout << "5. Display All Books\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addBook();
            break;
        case 2:
            searchBookByTitle();
            break;
        case 3:
            borrowBook();
            break;
        case 4:
            returnBook();
            break;
        case 5:
            displayBooks();
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}
