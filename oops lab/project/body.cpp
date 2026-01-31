#include <iostream>
#include <string>
#include <vector>

using namespace std;

class User {
protected:
    string username;
    string password;

public:
    User(const string& uname, const string& pass) : username(uname), password(pass) {}

    virtual bool login(const string& uname, const string& pass) const {
        return username == uname && password == pass;
    }
    virtual void displayMenu() const = 0;
    virtual ~User() {}
};

class Student : public User {
    double balance;
    vector<string> purchases;

public:
    Student(const string& uname, const string& pass, double bal) 
        : User(uname, pass), balance(bal) {}

    void displayBalance() const {
        cout << "Remaining balance: " << balance << endl;
    }

    void makePurchase(const string& item, double price) {
        if (price <= balance) {
            balance -= price;
            purchases.push_back(item);
            cout << "Purchased " << item << " for " << price << ". New balance: " << balance << endl;
        } else {
            cout << "Insufficient balance." << endl;
        }
    }

    void displayPurchases() const {
        cout << "Your purchases:\n";
        for (const auto& purchase : purchases)
            cout << "- " << purchase << "\n";
    }

    void adjustBalance(double amount) {
        balance += amount;
        cout << "New balance for " << username << " is: " << balance << endl;
    }

    void displayMenu() const override {
        cout << "1. Check Balance\n2. View Purchases\n3. Order Food\n4. Exit to Main Menu\n";
    }

    Student& operator-(double amount) {
        balance -= amount;
        return *this;
    }

    operator double() const {
        return balance;
    }

    string getUsername() const { return username; }
};

class Menu {
    vector<pair<string, double>> menuItems;

public:
    Menu() {
        menuItems.push_back({"Pasta", 5.0});
        menuItems.push_back({"Sandwich", 3.0});
        menuItems.push_back({"Juice", 2.0});
    }

    void display() const {
        cout << "Today's Menu:\n";
        for (const auto& item : menuItems) {
            cout << item.first << " - $" << item.second << "\n";
        }
    }

    bool getPrice(const string& item, double& price) const {
        for (const auto& menuItem : menuItems) {
            if (menuItem.first == item) {
                price = menuItem.second;
                return true;
            }
        }
        return false;
    }

    void addItem(const string& item, double price) {
        menuItems.push_back({item, price});
        cout << "Item " << item << " added with price $" << price << ".\n";
    }

    void editItem(const string& item, double price) {
        for (auto& menuItem : menuItems) {
            if (menuItem.first == item) {
                menuItem.second = price;
                cout << "Updated " << item << " price to $" << price << ".\n";
                return;
            }
        }
        cout << "Item not found in the menu.\n";
    }

    void removeItem(const string& item) {
        for (auto it = menuItems.begin(); it != menuItems.end(); ++it) {
            if (it->first == item) {
                menuItems.erase(it);
                cout << "Item " << item << " removed from the menu.\n";
                return;
            }
        }
        cout << "Item not found in the menu.\n";
    }
};

class Staff : public User {
public:
    Staff(const string& uname, const string& pass) : User(uname, pass) {}

    void displayMenu() const override {
        cout << "1. Edit Menu\n2. View/Edit Student Accounts\n3. Exit to Main Menu\n";
    }

    void editMenu(Menu& menu) {
        int choice;
        do {
            cout << "\nMenu Editor:\n";
            cout << "1. Add item\n2. Edit item price\n3. Remove item\n4. Display menu\n5. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            string item;
            double price;
            switch (choice) {
                case 1:
                    cout << "Enter item name: ";
                    cin >> item;
                    cout << "Enter price: ";
                    cin >> price;
                    menu.addItem(item, price);
                    break;
                case 2:
                    cout << "Enter item name to edit: ";
                    cin >> item;
                    cout << "Enter new price: ";
                    cin >> price;
                    menu.editItem(item, price);
                    break;
                case 3:
                    cout << "Enter item name to remove: ";
                    cin >> item;
                    menu.removeItem(item);
                    break;
                case 4:
                    menu.display();
                    break;
                case 5:
                    cout << "Exiting Menu Editor.\n";
                    break;
                default:
                    cout << "Invalid choice. Try again.\n";
            }
        } while (choice != 5);
    }

    void viewEditStudentAccounts(vector<Student>& students) {
        string username;
        cout << "Enter student username to view/edit: ";
        cin >> username;

        for (auto& student : students) {
            if (student.getUsername() == username) {
                student.displayBalance();

                cout << "1. Add funds\n2. Deduct funds\nEnter choice: ";
                int choice;
                cin >> choice;

                double amount;
                if (choice == 1) {
                    cout << "Enter amount to add: ";
                    cin >> amount;
                    student.adjustBalance(amount);
                } else if (choice == 2) {
                    cout << "Enter amount to deduct: ";
                    cin >> amount;
                    student - amount;
                    cout << "New balance for " << username << " is: " << static_cast<double>(student) << endl;
                } else {
                    cout << "Invalid choice.\n";
                }
                return;
            }
        }
        cout << "Student not found.\n";
    }
};

int main() {
    vector<Student> students = {
        Student("student1", "pass123", 50.0),
        Student("student2", "password", 30.0)
    };

    vector<Staff> staff = {
        Staff("staff1", "admin123")
    };

    Menu menu;
    bool running = true;

    while (running) {
        string role, username, password;

        cout << "\nSelect role (student/staff) or type 'exit' to quit: ";
        cin >> role;

        if (role == "exit") {
            running = false;
            cout << "Exiting program. Goodbye!" << endl;
            break;
        }

        cout << "Enter username: ";
        cin >> username;
        cout << "Enter password: ";
        cin >> password;

        if (role == "student") {
            bool studentLoggedIn = false;
            for (auto& student : students) {
                if (student.login(username, password)) {
                    studentLoggedIn = true;
                    cout << "Welcome, " << username << "!\n";
                    bool inStudentMenu = true;

                    while (inStudentMenu) {
                        student.displayMenu();

                        int choice;
                        cout << "Enter option: ";
                        cin >> choice;

                        if (choice == 1) {
                            student.displayBalance();
                        } else if (choice == 2) {
                            student.displayPurchases();
                        } else if (choice == 3) {
                            menu.display();
                            cout << "Enter item name to purchase: ";
                            string item;
                            cin >> item;

                            double price;
                            if (menu.getPrice(item, price)) {
                                student.makePurchase(item, price);
                            } else {
                                cout << "Item not on menu.\n";
                            }
                        } else if (choice == 4) {
                            inStudentMenu = false;
                        } else {
                            cout << "Invalid choice. Try again.\n";
                        }
                    }
                    break;
                }
            }
            if (!studentLoggedIn) cout << "Incorrect credentials.\n";
        } else if (role == "staff") {
            bool staffLoggedIn = false;
            for (auto& staffMember : staff) {
                if (staffMember.login(username, password)) {
                    staffLoggedIn = true;
                    cout << "Welcome, Staff " << username << "!\n";
                    bool inStaffMenu = true;

                    while (inStaffMenu) {
                        staffMember.displayMenu();

                        int choice;
                        cout << "Enter option: ";
                        cin >> choice;

                        if (choice == 1) {
                            staffMember.editMenu(menu);
                        } else if (choice == 2) {
                            staffMember.viewEditStudentAccounts(students);
                        } else if (choice == 3) {
                            inStaffMenu = false;
                        } else {
                            cout << "Invalid choice. Try again.\n";
                        }
                    }
                    break;
                }
            }
            if (!staffLoggedIn) cout << "Incorrect credentials.\n";
        } else {
            cout << "Invalid role selection. Please try again.\n";
        }
    }

    return 0;
}