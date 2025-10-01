#include <iostream>
#include <vector>
using namespace std;

class Inventory {
private:
    vector<int> productIDs;

public:
    void addProduct(int productID) {
        productIDs.push_back(productID);
        cout << "Product ID " << productID << " added to the inventory." << endl;
    }

    void removeProduct(int productID) {
        for (size_t i = 0; i < productIDs.size(); ++i) {
            if (productIDs[i] == productID) {
                productIDs.erase(productIDs.begin() + i);
                cout << "Product ID " << productID << " removed from the inventory." << endl;
                return;
            }
        }
        cout << "Product ID " << productID << " not found in the inventory!" << endl;
    }

    bool isProductAvailable(int productID) {
        for (size_t i = 0; i < productIDs.size(); ++i) {
            if (productIDs[i] == productID) {
                return true;
            }
        }
        return false;
    }

    void displayInventory() {
        if (productIDs.empty()) {
            cout << "Inventory is empty." << endl;
        } else {
            cout << "Current Inventory (Product IDs): ";
            for (size_t i = 0; i < productIDs.size(); ++i) {
                cout << productIDs[i] << " ";
            }
            cout << endl;
        }
    }

    void monitorInventory() {
        cout << "Current size of inventory: " << productIDs.size() << endl;
        cout << "Current capacity of inventory: " << productIDs.capacity() << endl;
    }
};

int main() {
    Inventory storeInventory;
    int choice, productID;

    do {
        cout << "\n--- Inventory Management System ---" << endl;
        cout << "1. Add Product" << endl;
        cout << "2. Remove Product" << endl;
        cout << "3. Search for Product" << endl;
        cout << "4. Display Inventory" << endl;
        cout << "5. Monitor Inventory (Size & Capacity)" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Product ID to add: ";
                cin >> productID;
                storeInventory.addProduct(productID);
                break;

            case 2:
                cout << "Enter Product ID to remove: ";
                cin >> productID;
                storeInventory.removeProduct(productID);
                break;

            case 3:
                cout << "Enter Product ID to search: ";
                cin >> productID;
                if (storeInventory.isProductAvailable(productID)) {
                    cout << "Product ID " << productID << " is available in the inventory." << endl;
                } else {
                    cout << "Product ID " << productID << " is not available in the inventory." << endl;
                }
                break;

            case 4:
                storeInventory.displayInventory();
                break;

            case 5:
                storeInventory.monitorInventory();
                break;

            case 6:
                cout << "Exiting the system." << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 6);

    return 0;
}
