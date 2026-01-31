// #include <iostream>
// #include <string.h>
// using namespace std;
// class Book{
//     private:

//         char* title;
//         char* author;
        
//         double price;

//         char* publisher; 
//         int stock;
        


//     public:
//         Book() : title(), author(), price(0.0), publisher(), stock(0) {}

        
//         Book(const char* t, const char* a, double p, const char* pub, int s) {
//             title = new char[strlen(t) + 1];
//             strcpy(title, t);
//             author = new char[strlen(a) + 1];
//             strcpy(author, a);
//             price = p;
//             publisher = new char[strlen(pub) + 1];
//             strcpy(publisher, pub);
//             stock = s;
//         }

//         ~Book() {
//             delete[] title;
//             delete[] author;
//             delete[] publisher;
//         }

//         bool isAvailable() {
//             return stock > 0;
//         }

//          bool searchBook(const char* t, const char* a) {
//             return (strcmp(title, t) == 0 && strcmp(author, a) == 0);
//         }

//         void display() {
//         cout << "Title: " << title << endl;
//         cout << "Author: " << author << endl;
//         cout << "Price: " << price << endl;
//         cout << "Publisher: " << publisher << endl;
//         cout << "Stock: " << stock << endl;
//         }

//         void purchasebook(int numCopies) {
//         if (numCopies <= stock) {
//             cout << "Total cost: " << numCopies * price << endl;
//             stock -= numCopies;
//         } else {
//             cout << "Required copies not in stock" << endl;
//         }
//     }

        
// };

// int main() {
    
//      Book books[] = {
//         Book("The C++ Programming Language", "Bjarne Stroustrup", "Addison-Wesley", 950.50, 10),
//         Book("Clean Code", "Robert C. Martin", "Prentice Hall", 850.25, 5),
//         Book("The Pragmatic Programmer", "Andrew Hunt", "Addison-Wesley", 1200.00, 2)
//     };
//     const int numBooks = sizeof(books) / sizeof(books[0]);

    
//     char searchTitle[100], searchAuthor[100];
//     cout << "Enter the title of the book: ";
//     cin.getline(searchTitle, 100);
//     cout << "Enter the author of the book: ";
//     cin.getline(searchAuthor, 100);

//     const int numBooks = 5;

//     bool found = false;
//     for (int i = 0; i < numBooks; i++) {
//         if (books[i].searchBook(searchTitle, searchAuthor)) {
//             found = true;
//             cout << "\nBook found! Here are the details:\n";
//             books[i].display();

//             int copies;
//             cout << "\nEnter the number of copies you want to purchase: ";
//             cin >> copies;

//             books[i].purchasebook(copies);
//             break;
//         }
//     }

//     if (!found) {
//        cout << "Sorry, the book is not available in our inventory." <<endl;
//     }


//     delete[] books;

//     return 0;
// }

