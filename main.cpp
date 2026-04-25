#include <iostream>
#include <vector>
#include "BankAccount.h"
using namespace std;

int main() {
    vector<BankAccount> accounts;
    int choice;

    do {
        cout << "\nWelcome to the Bank Account Management System!" << endl;
        cout << "1. Create a new account" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. View all accounts" << endl;
        cout << "5. Compare two accounts" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        // CREATE ACCOUNT (use static function)
        if (choice == 1) {
            BankAccount newAccount = BankAccount::createAccountFromInput();
            accounts.push_back(newAccount);
        }

        // DEPOSIT (use +=)
        else if (choice == 2) {
            string accountNumber;
            double depositAmount;
            bool found = false;

            cout << "Enter account number: ";
            cin >> accountNumber;

            for (int i = 0; i < accounts.size(); i++) {
                if (accounts[i].getAccountNumber() == accountNumber) {
                    cout << "Enter deposit amount: ";
                    cin >> depositAmount;

                    accounts[i] += depositAmount; // ✅ operator used
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Account not found." << endl;
            }
        }

        // WITHDRAW (use -=)
        else if (choice == 3) {
            string accountNumber;
            double withdrawalAmount;
            bool found = false;

            cout << "Enter account number: ";
            cin >> accountNumber;

            for (int i = 0; i < accounts.size(); i++) {
                if (accounts[i].getAccountNumber() == accountNumber) {
                    cout << "Enter withdrawal amount: ";
                    cin >> withdrawalAmount;

                    accounts[i] -= withdrawalAmount; // ✅ operator used
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Account not found." << endl;
            }
        }

        // DISPLAY (use static print)
        else if (choice == 4) {
            cout << "All accounts:" << endl;
            for (int i = 0; i < accounts.size(); i++) {
                BankAccount::printAccount(accounts[i]); // ✅ static function
                cout << endl;
            }
        }

        // COMPARE ACCOUNTS (NEW REQUIRED FEATURE)
        else if (choice == 5) {
            if (accounts.size() < 2) {
                cout << "Need at least 2 accounts to compare." << endl;
            } else {
                int a, b;
                cout << "Enter index of first account (0 - " << accounts.size()-1 << "): ";
                cin >> a;
                cout << "Enter index of second account: ";
                cin >> b;

                if (accounts[a] == accounts[b]) {
                    cout << "Accounts have the same account number." << endl;
                } else if (accounts[a] > accounts[b]) {
                    cout << "First account has more balance." << endl;
                } else {
                    cout << "Second account has more balance." << endl;
                }
            }
        }

        else if (choice == 6) {
            cout << "Exiting the program..." << endl;
        }

    } while (choice != 6);

    return 0;
}
