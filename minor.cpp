#include<bits/stdc++.h>
using namespace std;

// Structure to store book details
struct Book{
    int id;
    string title, author;
    bool issued;      // True if the book is issued
    Book* next;       // Pointer to the next book

    // Constructor to initialize book details
    Book(int i, string t, string a){
        id = i;
        title = t;
        author = a;
        issued = false;
        next = NULL;
    }
};

// Head pointer of the linked list
Book* head = NULL;

// Check whether a Book ID already exists
bool isDuplicate(int id){
    for(Book* t = head; t; t = t->next)
        if(t->id == id)
            return true;
    return false;
}

// Check if the library is empty
bool isEmpty(){
    return head == NULL;
}

// Function to add a new book
void addBook(){
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;

    // Prevent duplicate IDs
    if(isDuplicate(id)){
        cout << "Duplicate ID!\n";
        return;
    }

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    // Create a new book node
    Book* n = new Book(id, title, author);

    // If list is empty, new node becomes head
    if(!head)
        head = n;
    else{
        // Otherwise insert at the end
        Book* t = head;
        while(t->next)
            t = t->next;
        t->next = n;
    }

    cout << "Book added.\n";
}

// Function to display all books
void displayBooks(){

    // Check if library is empty
    if(isEmpty()){
        cout << "Library Empty\n";
        return;
    }

    int c = 0;

    // Traverse the linked list
    for(Book* t = head; t; t = t->next){

        cout << "\nID: " << t->id;
        cout << "\nTitle: " << t->title;
        cout << "\nAuthor: " << t->author;
        cout << "\nStatus: "
             << (t->issued ? "Issued" : "Available");
        cout << "\n------------------\n";

        c++;
    }

    cout << "Total Books: " << c << "\n";
}

// Function to search a book
void searchBook(){

    if(isEmpty()){
        cout << "Library Empty\n";
        return;
    }

    int ch;

    cout << "1.ID 2.Title\nChoice: ";
    cin >> ch;
    cin.ignore();

    // Search using Book ID
    if(ch == 1){

        int id;
        cout << "Enter ID: ";
        cin >> id;

        for(Book* t = head; t; t = t->next){

            if(t->id == id){
                cout << "Found: "
                     << t->title << " by "
                     << t->author << " ("
                     << (t->issued ? "Issued" : "Available")
                     << ")\n";
                return;
            }
        }
    }

    // Search using Book Title
    else{

        string s;

        cout << "Enter Title: ";
        getline(cin, s);

        for(Book* t = head; t; t = t->next){

            if(t->title == s){

                cout << "Found ID: " << t->id;
                cout << " Author: " << t->author;
                cout << " ("
                     << (t->issued ? "Issued" : "Available")
                     << ")\n";
                return;
            }
        }
    }

    cout << "Book not found.\n";
}

// Function to delete a book
void deleteBook(){

    if(isEmpty()){
        cout << "Library Empty\n";
        return;
    }

    int id;

    cout << "Enter ID: ";
    cin >> id;

    Book *t = head, *p = NULL;

    // Find the book
    while(t && t->id != id){
        p = t;
        t = t->next;
    }

    // If not found
    if(!t){
        cout << "Book not found.\n";
        return;
    }

    // Delete first node
    if(!p)
        head = head->next;

    // Delete middle or last node
    else
        p->next = t->next;

    delete t;

    cout << "Book deleted.\n";
}

// Function to issue a book
void issueBook(){

    int id;

    cout << "Enter ID: ";
    cin >> id;

    // Search the book
    for(Book* t = head; t; t = t->next){

        if(t->id == id){

            // Book already issued
            if(t->issued)
                cout << "Already issued.\n";

            // Issue the book
            else{
                t->issued = true;
                cout << "Book issued.\n";
            }

            return;
        }
    }

    cout << "Book not found.\n";
}

// Function to return a book
void returnBook(){

    int id;

    cout << "Enter ID: ";
    cin >> id;

    // Search the book
    for(Book* t = head; t; t = t->next){

        if(t->id == id){

            // Book was not issued
            if(!t->issued)
                cout << "Book was not issued.\n";

            // Return the book
            else{
                t->issued = false;
                cout << "Book returned.\n";
            }

            return;
        }
    }

    cout << "Book not found.\n";
}

// Delete all nodes before program ends
void freeList(){

    while(head){

        Book* t = head;
        head = head->next;
        delete t;
    }
}

// Main function
int main(){

    int ch;

    do{

        // Display menu
        cout << "\n===== Library Management System =====\n";
        cout << "1.Add Book\n";
        cout << "2.Display Books\n";
        cout << "3.Search Book\n";
        cout << "4.Delete Book\n";
        cout << "5.Issue Book\n";
        cout << "6.Return Book\n";
        cout << "7.Exit\n";
        cout << "Choice: ";

        cin >> ch;

        // Call functions based on user's choice
        switch(ch){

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
                deleteBook();
                break;

            case 5:
                issueBook();
                break;

            case 6:
                returnBook();
                break;

            case 7:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    }while(ch != 7);

    // Free allocated memory
    freeList();

    return 0;
}
can you give me matter to write in readme file
