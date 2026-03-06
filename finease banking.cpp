#include <iostream>
using namespace std;

int main() {
    string name;
    int age;
    float income, loan_Amount, max_Loan;
    int loan_Type;

    cout << "===== FinEase Banking & Loan Eligibility System =====" << endl;


    cout << "Enter your full name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;

    if (age < 18) {
        cout << "You must be 18 or older to apply for a loan." << endl;
        return 0;
    }

        cout << "Enter your monthly income (in Rs): ";
        cin >> income;


        cout << "\nSelect Loan Type:" << endl;
        cout << "1. Personal Loan" << endl;
        cout << "2. Home Loan" << endl;
        cout << "3. Car Loan" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> loan_Type;

        string loan_type_name;
        if (loan_Type == 1)
            loan_type_name = "Personal Loan";
        else if (loan_Type == 2)
            loan_type_name = "Home Loan";
        else if (loan_Type == 3)
            loan_type_name = "Car Loan";
        else {
            cout << "Invalid loan type selected." << endl;
            return 0;
        }


        cout << "Enter the loan amount you want to borrow (in Rs): ";
        cin >> loan_Amount;


        max_Loan = income * 10;

        cout << "\n===== Loan Eligibility Result =====" << endl;

        if (income >= 30000 && loan_Amount <= max_Loan) {
            cout << "Loan Approved! Suitable option for you: " << loan_type_name << endl;
            cout << "--------------------Loan Summary--------------------" << endl;
            cout << "Customer Name: " << name << endl;
            cout << "Loan Type: " << loan_type_name << endl;
            cout << "Requested Amount: Rs. " << loan_Amount << endl;
            cout << "Maximum Allowed Loan: Rs. " << max_Loan << endl;
            cout << "Final Eligibility Status: Eligible" << endl;
        }
        else {
            cout << "Loan Rejected. Your income or requested amount does not meet our criteria.\n" << endl;
            cout << "--------------------Loan Summary--------------------\n" << endl;
            cout << "Customer Name: " << name << endl;
            cout << "Loan Type: " << loan_type_name << endl;
            cout << "Requested Amount: Rs. " << loan_Amount << endl;
            cout << "Maximum Allowed Loan: Rs. " << max_Loan << endl;
            cout << "Final Eligibility Status: Not Eligible" << endl;
        }


        return 0;
    }

