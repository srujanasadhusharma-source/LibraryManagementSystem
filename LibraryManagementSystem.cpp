#include <iostream>
#include <vector>
using namespace std;

class Book {
public:
    int id;
    string title, author;
    bool issued;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
        issued = false;
    }
};

class Member {
public:
    int id;
    string name;

    Member(int i, string n) {
        id = i;
        name = n;
    }
};

vector<Book> books;
vector<Member> members;

void addBook() {
    int id;
    string title, author;

    cout << "Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Title: ";
    getline(cin, title);

    cout << "Author: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));
    cout << "Book Added Successfully!\n";
}

void addMember() {
    int id;
    string name;

    cout << "Member ID: ";
    cin >> id;
    cin.ignore();

    cout << "Member Name: ";
    getline(cin, name);

    members.push_back(Member(id, name));
    cout << "Member Added Successfully!\n";
}

void issueBook() {
    int id;
    cout << "Enter Book ID: ";
    cin >> id;

    for(auto &b : books) {
        if(b.id == id) {
            if(!b.issued) {
                b.issued = true;
                cout << "Book Issued Successfully!\n";
            } else {
                cout << "Book Already Issued!\n";
            }
            return;
        }
    }
    cout << "Book Not Found!\n";
}

void returnBook() {
    int id;
    cout << "Enter Book ID: ";
    cin >> id;

    for(auto &b : books) {
        if(b.id == id) {
            if(b.issued) {
                b.issued = false;
                cout << "Book Returned Successfully!\n";
            } else {
                cout << "Book Was Not Issued!\n";
            }
            return;
        }
    }
    cout << "Book Not Found!\n";
}

void searchTitle() {
    string title;
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    for(auto b : books) {
        if(b.title == title) {
            cout << "\nBook Found\n";
            cout << "ID: " << b.id << endl;
            cout << "Author: " << b.author << endl;
            return;
        }
    }
    cout << "Book Not Found!\n";
}

void searchAuthor() {
    string author;
    cin.ignore();

    cout << "Enter Author: ";
    getline(cin, author);

    bool found = false;

    for(auto b : books) {
        if(b.author == author) {
            cout << "\nID: " << b.id;
            cout << "\nTitle: " << b.title << endl;
            found = true;
        }
    }

    if(!found)
        cout << "No Books Found!\n";
}

void displayBooks() {
    cout << "\n--- Books List ---\n";

    for(auto b : books) {
        cout << "ID: " << b.id
             << "\nTitle: " << b.title
             << "\nAuthor: " << b.author
             << "\nStatus: "
             << (b.issued ? "Issued" : "Available")
             << "\n\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Add Member\n";
        cout << "3. Issue Book\n";
        cout << "4. Return Book\n";
        cout << "5. Search By Title\n";
        cout << "6. Search By Author\n";
        cout << "7. Display Books\n";
        cout << "8. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addBook(); break;
            case 2: addMember(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;
            case 5: searchTitle(); break;
            case 6: searchAuthor(); break;
            case 7: displayBooks(); break;
            case 8: cout << "Thank You!\n"; break;
            default: cout << "Invalid Choice!\n";
        }

    } while(choice != 8);

    return 0;
}