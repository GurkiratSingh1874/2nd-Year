#include<iostream>
#include<cstring>
using namespace std;
class Book
{
    char* title;
    char* author;
    char* publisher;
    float price;
    int stock;
public:
     Book(const char* t, const char* a, const char* p, float pr, int st) {
        title = new char[strlen(t) + 1];
        author = new char[strlen(a) + 1];
        publisher = new char[strlen(p) + 1];

        strcpy(title, t);
        strcpy(author, a);
        strcpy(publisher, p);

        price = pr;
        stock = st;
    }
    ~Book() {
        delete[] title;
        delete[] author;
        delete[] publisher;
    }
     bool searchBook(const char* t, const char* a) {
        return (strcmp(title, t) == 0 && strcmp(author, a) == 0);
    }
    void display()
    {
        cout<<"Title:"<<title;
        cout<<"\nAuthor:"<<author;
        cout<<"\nPublisher:"<<publisher;
        cout<<"\nPrice:"<<price;
        cout<<"\nstock:"<<stock<<"copies";
    }
    void purchasebook(int quantity)
    {
        if(quantity<=stock)
        {
           float totalcost=price*quantity;
           cout<<"\ntotal cost is:"<<totalcost;
           stock-=quantity;
        }
        else
        {
            cout<<"\nrequired copies are  not in stock";
        }

    }
};
int main()
{
     Book books[] = {
        Book("Title1","Author1",  "Publisher1", 100, 10),
        Book( "Title2","Author2", "Publisher2", 200, 5),
        Book("Title3","Author3",  "Publisher3", 300, 2)
    };
    const int noBook = sizeof(books) / sizeof(books[0]);
    char searchTitle[100], searchAuthor[100];
    cout << "Enter the title of the book: ";
    cin.getline(searchTitle, 100);
    cout << "Enter the author of the book: ";
    cin.getline(searchAuthor, 100);

    bool found = false;
    for (int i = 0; i < noBook; i++) {
        if (books[i].searchBook(searchTitle, searchAuthor)) {
            found = true;
            cout << "\nBook found! Here are the details:\n";
            books[i].display();

            int copies;
            cout << "\nEnter the number of copies you want to purchase: ";
            cin >> copies;

            books[i].purchasebook(copies);
            break;
        }
    }

    if (!found) {
       cout << "Sorry, the book is not available in our inventory." <<endl;
    }
return 0;
}