#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    int id;
    string title, author;
    bool issued = false;
};

int main() {
    Book b[20];
    int n = 0, ch, id;
    string t;

    do {
        cout << "\n1.Add Book\n2.Issue Book\n3.Return Book\n4.Search Book\n5.Display\n6.Exit\nChoice: ";
        cin >> ch;

        switch (ch) {
        case 1:
            cout << "Book ID: ";
            cin >> b[n].id;
            cin.ignore();
            cout << "Title: ";
            getline(cin, b[n].title);
            cout << "Author: ";
            getline(cin, b[n].author);
            n++;
            break;

        case 2:
            cout << "Enter Book ID: ";
            cin >> id;
            for (int i = 0; i < n; i++)
                if (b[i].id == id && !b[i].issued) {
                    b[i].issued = true;
                    cout << "Book Issued\n";
                }
            break;

        case 3:
            cout << "Enter Book ID: ";
            cin >> id;
            for (int i = 0; i < n; i++)
                if (b[i].id == id && b[i].issued) {
                    b[i].issued = false;
                    cout << "Book Returned\n";
                }
            break;

        case 4:
            cin.ignore();
            cout << "Enter Title: ";
            getline(cin, t);
            for (int i = 0; i < n; i++)
                if (b[i].title == t)
                    cout << "ID: " << b[i].id << " Author: " << b[i].author
                         << " Status: " << (b[i].issued ? "Issued" : "Available") << endl;
            break;

        case 5:
            for (int i = 0; i < n; i++)
                cout << b[i].id << " " << b[i].title << " " << b[i].author
                     << " " << (b[i].issued ? "Issued" : "Available") << endl;
            break;
        }
    } while (ch != 6);

    return 0;
}
