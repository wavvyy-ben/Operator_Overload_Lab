//
// Created by Benjamin Bernal on 4/23/26.
//

#include "BankAccount.h"
#include <iostream>
using namespace std;

// default constructor
BankAccount::BankAccount() {
    accountNumber = new string("0000000000");
    accountHolderName = new string("N/A");
    balance = 0.0;
}

// parameterized constructor
BankAccount::BankAccount(string accNum, string name, double bal) {
    accountNumber = new string(accNum);
    accountHolderName = new string(name);
    balance = bal;
}

// getters
string BankAccount::getAccountNumber() const {
    return *accountNumber;
}

string BankAccount::getAccountHolderName() const {
    return *accountHolderName;
}

double BankAccount::getBalance() const {
    return balance;
}

// setter
void BankAccount::setAccountHolderName(string name) {
    *accountHolderName = name;
}

// deposit function
void BankAccount::deposit(double amount) {
    if (amount <= 0) {
        cout << "Invalid deposit amount." << endl;
    } else {
        balance += amount;
    }
}

// withdraw function
void BankAccount::withdraw(double amount) {
    if (amount <= 0) {
        cout << "Invalid withdrawal amount." << endl;
    } else if (amount > balance) {
        cout << "Insufficient funds." << endl;
    } else {
        balance -= amount;
    }
}

// =======================
// Rule of Three
// =======================

// Copy constructor
BankAccount::BankAccount(const BankAccount& other) {
    accountNumber = new string(*other.accountNumber);
    accountHolderName = new string(*other.accountHolderName);
    balance = other.balance;
}

// Copy assignment
BankAccount& BankAccount::operator=(const BankAccount& other) {
    if (this != &other) {
        delete accountNumber;
        delete accountHolderName;

        accountNumber = new string(*other.accountNumber);
        accountHolderName = new string(*other.accountHolderName);
        balance = other.balance;
    }
    return *this;
}

// Destructor
BankAccount::~BankAccount() {
    delete accountNumber;
    delete accountHolderName;
}

// =======================
// Operator Overloading
// =======================

// +=
BankAccount& BankAccount::operator+=(double amount) {
    if (amount > 0) {
        balance += amount;
    }
    return *this;
}

// -=
BankAccount& BankAccount::operator-=(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
    }
    return *this;
}

// ==
bool BankAccount::operator==(const BankAccount& other) const {
    return *accountNumber == *other.accountNumber;
}

// <
bool BankAccount::operator<(const BankAccount& other) const {
    return balance < other.balance;
}

// >
bool BankAccount::operator>(const BankAccount& other) const {
    return balance > other.balance;
}

// =======================
// Static Functions
// =======================

void BankAccount::printAccount(const BankAccount& account) {
    cout << "Account Number: " << *account.accountNumber << endl;
    cout << "Name: " << *account.accountHolderName << endl;
    cout << "Balance: $" << account.balance << endl;
}

BankAccount BankAccount::createAccountFromInput() {
    string accNum, name;
    double bal;

    cout << "Enter account number: ";
    cin >> accNum;

    cout << "Enter account holder name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter balance: ";
    cin >> bal;

    return BankAccount(accNum, name, bal);
}