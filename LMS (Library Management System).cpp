#include <iostream>
#include <stack>
#include <string>

using namespace std;

class Book {
public:
    string title;
    string author;

    
    Book(const string& t, const string& a) : title(t), author(a) {}

    
    void display() {
        cout << "Title: " << title << "\tAuthor: " << author << endl;
    }
};

class Library {
private:
    stack<Book> bookStack;

public:
    
    void addBook(const Book& book) {
        bookStack.push(book);
    }

    
    void borrowBook() {
        if (!bookStack.empty()) {
            // Display books and get the user's choice
            int bookChoice;
            displayLibrary();
            cout << "Enter the number of the book you want to borrow: ";
            cin >> bookChoice;

            
            stack<Book> tempStack;
            for (int i = 1; i < bookChoice; ++i) {
                tempStack.push(bookStack.top());
                bookStack.pop();
            }

            Book borrowedBook = bookStack.top();
            bookStack.pop();

            while (!tempStack.empty()) {
                bookStack.push(tempStack.top());
                tempStack.pop();
            }

            cout << "You have borrowed the following book:" << endl;
            borrowedBook.display();
        } else {
            cout << "Library is empty. No books to borrow." << endl;
        }
    }

    
    void displayLibrary() {
        cout << "\nLibrary Books:\n";
        if (!bookStack.empty()) {
            stack<Book> tempStack = bookStack;
            int bookNumber = 1;
            while (!tempStack.empty()) {
                cout << bookNumber++ << ". ";
                tempStack.top().display();
                tempStack.pop();
            }
        } else {
            cout << "Library is empty." << endl;
        }
    }
};

int main() {
    Library library;

    
    Book book1("The C++ Programming Language", "Bjarne Stroustrup");
    Book book2("Data Structures and Algorithms", "Adam Drozdek");
    Book book3("Design Patterns", "Erich Gamma, Richard Helm, Ralph Johnson, John Vlissides");
    Book book4("Clean Code", "Robert C. Martin");

    library.addBook(book1);
    library.addBook(book2);
    library.addBook(book3);
    library.addBook(book4);

    int choice;
    do {
        cout << "\nLibrary Management System Menu:\n";
        cout << "1. Add Book\n";
        cout << "2. Borrow Book\n";
        cout << "3. Display Library\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                string title, author;
                cin.ignore(); // Clear the input buffer
                cout << "Enter the book title: ";
                getline(cin, title);
                cout << "Enter the author: ";
                getline(cin, author);
                Book newBook(title, author);
                library.addBook(newBook);
                cout << "Book added to the library." << endl;
                break;
            }
            case 2:
                library.borrowBook();
                break;
            case 3:
                library.displayLibrary();
                break;
            case 4:
                cout << "Exiting the program.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}

