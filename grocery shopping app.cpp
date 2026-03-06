#include <iostream>
using namespace std;

void showCategories() {
    cout << "\nSelect a category:\n";
    cout << "1. Fruits\n";
    cout << "2. Vegetables\n";
    cout << "3. Beverages\n";
    cout << "Enter your choice: ";
}

void selectItem(int categoryChoice, string &categoryName, string &itemName, float &price) {
    int itemChoice;

    if (categoryChoice == 1) {
        categoryName = "Fruits";
        cout << "\nAvailable Fruits:\n";
        cout << "1. Apples - Rs. 250 per kg\n";
        cout << "2. Bananas - Rs. 120 per dozen\n";
        cout << "3. Oranges - Rs. 180 per kg\n";
        cin >> itemChoice;

        if (itemChoice == 1) { itemName = "Apples"; price = 250; }
        else if (itemChoice == 2) { itemName = "Bananas"; price = 120; }
        else if (itemChoice == 3) { itemName = "Oranges"; price = 180; }
        else { cout << "invalid choice"; }
    }
    else if (categoryChoice == 2) {
        categoryName = "Vegetables";
        cout << "\nAvailable Vegetables:\n";
        cout << "1. Potatoes - Rs. 100 per kg\n";
        cout << "2. Onions - Rs. 90 per kg\n";
        cout << "3. Tomatoes - Rs. 120 per kg\n";
        cin >> itemChoice;

        if (itemChoice == 1) { itemName = "Potatoes"; price = 100; }
        else if (itemChoice == 2) { itemName = "Onions"; price = 90; }
        else if (itemChoice == 3) { itemName = "Tomatoes"; price = 120; }
        else {cout << "invalid choice"; }
    }
    else if (categoryChoice == 3) {
        categoryName = "Beverages";
        cout << "\nAvailable Beverages:\n";
        cout << "1. Pepsi - Rs. 180 per bottle\n";
        cout << "2. Milk - Rs. 220 per liter\n";
        cout << "3. Juice - Rs. 250 per liter\n";
        cin >> itemChoice;

        if (itemChoice == 1) { itemName = "Pepsi"; price = 180; }
        else if (itemChoice == 2) { itemName = "Milk"; price = 220; }
        else if (itemChoice == 3) { itemName = "Juice"; price = 250; }
        else { cout << "invalid choice"; }
    }
    else {
        price = 0;
    }
}

float calculateDiscount(float total) {
    if (total > 5000)
        return total * 0.20;
    else if (total > 2000)
        return total * 0.10;
    else
        return 0;
}

void printBill(string name, string category, string item, float qty, float price, float total, float discount, float finalAmount) {
    cout << "\n----------------------------------------\n";
    cout << "        QuickMart Online Grocery\n";
    cout << "----------------------------------------\n";
    cout << "Customer Name: " << name << endl;
    cout << "Category: " << category << endl;
    cout << "Item: " << item << endl;
    cout << "Quantity: " << qty << endl;
    cout << "Unit Price: Rs. " << price << endl;
    cout << "Total: Rs. " << total << endl;
    cout << "Discount: Rs. " << discount << endl;
    cout << "Final Amount: Rs. " << finalAmount << endl;
    cout << "----------------------------------------\n";
}

int main() {
    string name, categoryName, itemName;
    int categoryChoice;
    float price = 0, quantity = 0, total = 0, discount = 0, finalAmount = 0, grandTotal = 0;
    char choice;

    cout << "Enter your name: ";
    cin >> name;
    cout << "Welcome, " << name << "! Let's start shopping at QuickMart Online Grocery.\n";

    do {
        showCategories();
        cin >> categoryChoice;

        selectItem(categoryChoice, categoryName, itemName, price);
        

        cout << "Enter quantity: ";
        cin >> quantity;

        total = price * quantity;
        discount = calculateDiscount(total);
        finalAmount = total - discount;
        grandTotal += finalAmount;

        printBill(name, categoryName, itemName, quantity, price, total, discount, finalAmount);

        cout << "Continue shopping? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nFinal Total Payable: Rs. " << grandTotal << endl;
    return 0;
}

