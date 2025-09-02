#include <iostream>
#include <vector>
using namespace std;

// BankAccount class
class BankAccount {
public:
    string accountNumber;
    double balance;

    BankAccount(string accNo, double initialBalance) {
        accountNumber = accNo;
        balance = initialBalance;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << " | New Balance: " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << " | New Balance: " << balance << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    void displayBalance() {
        cout << "\nAccount Number: " << accountNumber;
        cout << " | Balance: " << balance << endl;
    }
};

int main() {
    vector<BankAccount> accounts;
    int choice;

    do {
        cout << "\n--- Bank Menu ---\n";
        cout << "1. Create New Account\n";
        cout << "2. Access Existing Account\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string accNo;
            double initialBalance;
            cout << "Enter Account Number: ";
            cin >> accNo;
            cout << "Enter Initial Balance: ";
            cin >> initialBalance;
            accounts.push_back(BankAccount(accNo, initialBalance));
            cout << "Account Created Successfully!\n";

        } else if (choice == 2) {
            string accNo;
            cout << "Enter Account Number to Access: ";
            cin >> accNo;

            bool found = false;
            for (auto &acc : accounts) {
                if (acc.accountNumber == accNo) {
                    found = true;
                    int subChoice;
                    double amount;
                    do {
                        cout << "\n--- Account Menu (" << acc.accountNumber << ") ---\n";
                        cout << "1. Deposit\n";
                        cout << "2. Withdraw\n";
                        cout << "3. Display Balance\n";
                        cout << "4. Back to Main Menu\n";
                        cout << "Enter choice: ";
                        cin >> subChoice;

                        if (subChoice == 1) {
                            cout << "Enter deposit amount: ";
                            cin >> amount;
                            acc.deposit(amount);
                        } else if (subChoice == 2) {
                            cout << "Enter withdrawal amount: ";
                            cin >> amount;
                            acc.withdraw(amount);
                        } else if (subChoice == 3) {
                            acc.displayBalance();
                        }

                    } while (subChoice != 4);
                    break;
                }
            }
            if (!found) {
                cout << "Account not found!\n";
            }
        }

    } while (choice != 3);

    cout << "Exiting program..." << endl;
    return 0;
}
