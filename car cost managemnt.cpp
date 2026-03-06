#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

class CarCostCalculator {
private:
    // Customer details
    string customerName, phoneNumber, carNumber;

    // Car & cost details
    double carPrice = 0, fuelPrice = 0, efficiency = 0, mileage = 0, depreciation = 0;

    static const int ITEMS = 6;
    double monthlyExpenses[ITEMS] = {0};
    string expenseNames[ITEMS] = {
        "Maintenance",
        "Insurance",
        "Parking",
        "Tolls",
        "Car Wash",
        "Miscellaneous"
    };

public:
    // System introduction
    void showSystemIntro() {
        cout << "\n=========================================\n";
        cout << "     WELCOME TO CAR COST MANAGEMENT SYSTEM\n";
        cout << "=========================================\n";
        cout << "This system helps customers to:\n";
        cout << "- Calculate real car ownership cost\n";
        cout << "- Analyze monthly & annual expenses\n";
        cout << "- Save records for future reference\n";
        cout << "=========================================\n";
    }

    // Input customer details
    void inputCustomerDetails() {
        cin.ignore();
        cout << "\nEnter Customer Name: ";
        getline(cin, customerName);

        cout << "Enter Phone Number: ";
        getline(cin, phoneNumber);

        cout << "Enter Car Registration Number: ";
        getline(cin, carNumber);
    }

    // Input car details
    void inputCarDetails() {
        cout << "\nEnter Car Price (Rs): ";
        cin >> carPrice;

        cout << "Enter Fuel Price per liter (Rs): ";
        cin >> fuelPrice;

        cout << "Enter Fuel Efficiency (km per liter): ";
        cin >> efficiency;

        if (efficiency <= 0) {
            cout << "Error: Efficiency must be greater than zero!\n";
            exit(0);
        }

        cout << "Enter Annual Mileage (km): ";
        cin >> mileage;

        cout << "Enter Annual Depreciation (Rs): ";
        cin >> depreciation;
    }

    // Monthly expenses
    void inputMonthlyExpenses() {
        cout << "\n----- Enter Monthly Expenses -----\n";
        for (int i = 0; i < ITEMS; i++) {
            cout << expenseNames[i] << " Cost (Rs): ";
            cin >> monthlyExpenses[i];
        }
    }

    double calculateMonthlyTotal() {
        double total = 0;
        for (int i = 0; i < ITEMS; i++) {
            total += monthlyExpenses[i];
        }
        return total;
    }

    double calculateAnnualFuelCost() {
        return (mileage / efficiency) * fuelPrice;
    }

    // Display report
    void displayReport() {
        if (customerName.empty()) {
            cout << "\nPlease enter customer details first!\n";
            return;
        }

        double monthlyTotal = calculateMonthlyTotal();
        double annualFuelCost = calculateAnnualFuelCost();
        double annualCost = (monthlyTotal * 12) + annualFuelCost - depreciation;
        double totalAnnualCost = annualCost + carPrice;

        double costPerKm = 0;
        if (mileage > 0)
            costPerKm = annualCost / mileage;

        cout << fixed << setprecision(2);
        cout << "\n=========================================\n";
        cout << "          CUSTOMER COST REPORT            \n";
        cout << "=========================================\n";
        cout << "Customer Name : " << customerName << endl;
        cout << "Phone Number  : " << phoneNumber << endl;
        cout << "Car Number    : " << carNumber << endl;
        cout << "-----------------------------------------\n";
        cout << "Total Monthly Expenses : Rs " << monthlyTotal << endl;
        cout << "Annual Fuel Cost       : Rs " << annualFuelCost << endl;
        cout << "Annual Cost (Net)      : Rs " << annualCost << endl;
        cout << "Total Annual Cost      : Rs " << totalAnnualCost << endl;
        cout << "Cost Per KM            : Rs " << costPerKm << endl;
        cout << "=========================================\n";
    }

    // Save data permanently
    void saveToFile() {
        if (customerName.empty()) {
            cout << "\nNo data to save. Please enter details first!\n";
            return;
        }

        ofstream file("CustomerCarRecords.txt", ios::app);

        double monthlyTotal = calculateMonthlyTotal();
        double annualFuelCost = calculateAnnualFuelCost();
        double annualCost = (monthlyTotal * 12) + annualFuelCost - depreciation;
        double totalAnnualCost = annualCost + carPrice;

        file << "-----------------------------------------\n";
        file << "Customer Name : " << customerName << endl;
        file << "Phone Number  : " << phoneNumber << endl;
        file << "Car Number    : " << carNumber << endl;
        file << "Monthly Cost  : Rs " << monthlyTotal << endl;
        file << "Annual Fuel   : Rs " << annualFuelCost << endl;
        file << "Total Annual  : Rs " << totalAnnualCost << endl;
        file << "-----------------------------------------\n";

        file.close();
        cout << "\nRecord saved successfully!\n";
    }

    // View saved customers
    void viewSavedRecords() {
        ifstream file("CustomerCarRecords.txt");

        if (!file) {
            cout << "\nNo saved records found!\n";
            return;
        }

        cout << "\n========= SAVED CUSTOMER RECORDS =========\n";
        string line;
        bool empty = true;

        while (getline(file, line)) {
            cout << line << endl;
            empty = false;
        }

        if (empty) {
            cout << "File is empty. No records available.\n";
        }

        cout << "=========================================\n";
        file.close();
    }
};

int main() {
    CarCostCalculator car;
    int choice;

    car.showSystemIntro();

    do {
        cout << "\n====================================\n";
        cout << "   CAR COST MANAGEMENT SYSTEM       \n";
        cout << "====================================\n";
        cout << "1. Enter New Customer Record\n";
        cout << "2. Display Current Report\n";
        cout << "3. Save Record\n";
        cout << "4. View Saved Records\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                car.inputCustomerDetails();
                car.inputCarDetails();
                car.inputMonthlyExpenses();
                break;

            case 2:
                car.displayReport();
                break;

            case 3:
                car.saveToFile();
                break;

            case 4:
                car.viewSavedRecords();
                break;

            case 5:
                cout << "Thank you for using the system!\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
