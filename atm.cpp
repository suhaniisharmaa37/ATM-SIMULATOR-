#include <iostream>
using namespace std;

class ATM {
private:
    long balance;
    string pin;

public:
    ATM() {
        balance = 10000; // initial balance
        pin = "1234";    // default PIN
    }

    bool verifyPIN() {
        string enteredPin;
        cout << "Enter your PIN: ";
        cin >> enteredPin;
        if (enteredPin == pin) {
            cout << "Access Granted ✅\n";
            return true;
        } else {
            cout << "Incorrect PIN ❌\n";
            return false;
        }
    }

    void checkBalance() {
        cout << "Your current balance is ₹" << balance << "\n";
    }

    void depositMoney() {
        long amount;
        cout << "Enter amount to deposit: ₹";
        cin >> amount;
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully! ✅\n";
        } else {
            cout << "Invalid amount ❌\n";
        }
    }

    void withdrawMoney() {
        long amount;
        cout << "Enter amount to withdraw: ₹";
        cin >> amount;
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Collect your cash 💸\n";
        } else {
            cout << "Insufficient balance or invalid amount ❌\n";
        }
    }
};

int main() {
    ATM userATM;
    int choice;

    cout << "===========================\n";
    cout << "   Welcome to ATM System   \n";
    cout << "===========================\n";

    if (!userATM.verifyPIN()) return 0;

    do {
        cout << "\n----- ATM Menu -----\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: userATM.checkBalance(); break;
            case 2: userATM.depositMoney(); break;
            case 3: userATM.withdrawMoney(); break;
            case 4: cout << "Thank you for using ATM 💳\n"; break;
            default: cout << "Invalid choice ❌\n";
        }
    } while (choice != 4);

    return 0;
}
