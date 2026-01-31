#include <iostream>
using namespace std;

class DetailOfProduct {
private:
    int codeNo;  
    int stock;   
    int price;   

public:
    
    void get() {
        cout << "Enter code number, stock, and price: ";
        cin >> codeNo >> stock >> price;
    }

    
    bool present(int required) const {
        return codeNo == required;
    }

    
    operator float() const {
        return stock * price; // Total price calculation
    }

    
    int getCodeNo() const {
        return codeNo;
    }
};

int main() {
    DetailOfProduct products[5];

    
    for (int i = 0; i < 2; i++) {
        cout << "Enter details for product " << i + 1 << ":" << endl;
        products[i].get();
    }

    int required;
    cout << "Enter the code of the product you require: ";
    cin >> required;

   
    bool found = false;
    for (int i = 0; i < 2; i++) {
        if (products[i].present(required)){
            found = true;
            float totalPrice = products[i];
            cout << "The total price for product code " << required << " is: $" << totalPrice << endl;
            break;
        }
    }
    if (!found) {
        cout << "Product with code " << required << " is not found in the inventory." << endl;
    }

    return 0;
}