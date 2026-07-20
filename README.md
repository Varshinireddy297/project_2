# project_2
Features
➕ Add a new book
📖 Display all books
🔍 Search a book by ID
🔍 Search a book by Title
❌ Delete a book
📕 Issue a book
📗 Return a book
🚫 Prevent duplicate Book IDs
📊 Display total number of books

Data Structure Used
Singly Linked List
Each node stores:
Book ID
Book Title
Author Name
Issue Status
Pointer to the next node

Functions Used
addBook() – Adds a new book to the library.
displayBooks() – Displays all available books.
searchBook() – Searches for a book by ID or Title.
deleteBook() – Deletes a book using its ID.
issueBook() – Marks a book as issued.
returnBook() – Marks a book as returned.
isDuplicate() – Checks whether a Book ID already exists.
isEmpty() – Checks if the library is empty.
freeList() – Frees all dynamically allocated memory before program termination.
