#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

class Book
{
private:
    int id;
    char title[50];
    char author[50];
    bool issued;

public:
    void addBook()
    {
        cout << "\nEnter Book ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Book Title: ";
        cin.getline(title, 50);

        cout << "Enter Author Name: ";
        cin.getline(author, 50);

        issued = false;
    }

    void displayBook()
    {
        cout << "\nBook ID     : " << id;
        cout << "\nTitle       : " << title;
        cout << "\nAuthor      : " << author;
        cout << "\nStatus      : " << (issued ? "Issued" : "Available");
        cout << "\n-----------------------------";
    }

    int getId()
    {
        return id;
    }

    bool isIssued()
    {
        return issued;
    }

    void issueBook()
    {
        issued = true;
    }

    void returnBook()
    {
        issued = false;
    }
};

void addBook()
{
    Book b;
    ofstream file("library.dat", ios::binary | ios::app);

    b.addBook();
    file.write((char*)&b, sizeof(b));

    file.close();

    cout << "\nBook added successfully!\n";
}

void displayBooks()
{
    Book b;
    ifstream file("library.dat", ios::binary);

    if (!file)
    {
        cout << "\nNo books found!\n";
        return;
    }

    cout << "\n===== BOOK LIST =====\n";

    while (file.read((char*)&b, sizeof(b)))
    {
        b.displayBook();
    }

    file.close();
}

void searchBook()
{
    Book b;
    int id;
    bool found = false;

    cout << "\nEnter Book ID to search: ";
    cin >> id;

    ifstream file("library.dat", ios::binary);

    while (file.read((char*)&b, sizeof(b)))
    {
        if (b.getId() == id)
        {
            b.displayBook();
            found = true;
            break;
        }
    }

    file.close();

    if (!found)
        cout << "\nBook not found!\n";
}

void issueBook()
{
    Book b;
    int id;
    bool found = false;

    cout << "\nEnter Book ID to issue: ";
    cin >> id;

    fstream file("library.dat", ios::binary | ios::in | ios::out);

    while (file.read((char*)&b, sizeof(b)))
    {
        if (b.getId() == id)
        {
            found = true;

            if (b.isIssued())
            {
                cout << "\nBook is already issued!\n";
            }
            else
            {
                b.issueBook();

                file.seekp(-sizeof(b), ios::cur);
                file.write((char*)&b, sizeof(b));

                cout << "\nBook issued successfully!\n";
            }

            break;
        }
    }

    file.close();

    if (!found)
        cout << "\nBook not found!\n";
}

void returnBook()
{
    Book b;
    int id;
    bool found = false;

    cout << "\nEnter Book ID to return: ";
    cin >> id;

    fstream file("library.dat", ios::binary | ios::in | ios::out);

    while (file.read((char*)&b, sizeof(b)))
    {
        if (b.getId() == id)
        {
            found = true;

            if (!b.isIssued())
            {
                cout << "\nBook is already available!\n";
            }
            else
            {
                b.returnBook();

                file.seekp(-sizeof(b), ios::cur);
                file.write((char*)&b, sizeof(b));

                cout << "\nBook returned successfully!\n";
            }

            break;
        }
    }

    file.close();

    if (!found)
        cout << "\nBook not found!\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n\n===== LIBRARY MANAGEMENT SYSTEM =====";
        cout << "\n1. Add Book";
        cout << "\n2. Display All Books";
        cout << "\n3. Search Book";
        cout << "\n4. Issue Book";
        cout << "\n5. Return Book";
        cout << "\n6. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addBook();
            break;

        case 2:
            displayBooks();
            break;

        case 3:
            searchBook();
            break;

        case 4:
            issueBook();
            break;

        case 5:
            returnBook();
            break;

        case 6:
            cout << "\nThank you!\n";
            break;

        default:
            cout << "\nInvalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}
