#include <iostream>
using namespace std;
class BankAccount {
protected:
    int accNo;
    string name;
public:
    void getAccount() {
        cout << "Enter Account Number: ";
        cin >> accNo;
        cout << "Enter Account Holder Name: ";
        cin >> name;
    }

    void displayAccount() {
        cout << "Account Number: " << accNo << endl;
        cout << "Account Holder: " << name << endl;
    }
};
class SavingsAccount : public BankAccount {
private:
    float balance, interest;
public:
    void getSavings() {
        getAccount();
        cout << "Enter Balance: ";
        cin >> balance;
    }
    void calculateInterest() {
        interest = balance * 0.05; // 5% interest
    }
    void displaySavings() {
        displayAccount();
        cout << "Balance: " << balance << endl;
        cout << "Interest: " << interest << endl;
    }
};
int main() {
    SavingsAccount s;
    s.getSavings();
    s.calculateInterest();
    s.displaySavings();
    return 0;
}