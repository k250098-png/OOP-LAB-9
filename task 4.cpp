#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual void processPayment(double amount) = 0;
};

class CreditCard : public PaymentMethod {
private:
    string cardNumber;

public:
    CreditCard(string c) {
        cardNumber = c;
    }

    void processPayment(double amount) {
        if (cardNumber.length() == 16) {
            cout << "CreditCard payment of " << amount << " successful" << endl;
        } else {
            cout << "CreditCard payment failed" << endl;
        }
    }
};

class DigitalWallet : public PaymentMethod {
private:
    double balance;

public:
    DigitalWallet(double b) {
        balance = b;
    }

    void processPayment(double amount) {
        if (balance >= amount) {
            balance -= amount;
            cout << "Wallet payment of " << amount << " successful. Remaining balance: " << balance << endl;
        } else {
            cout << "Wallet payment failed: insufficient balance" << endl;
        }
    }
};

int main() {
    PaymentMethod* p1 = new CreditCard("1234567890123456");
    PaymentMethod* p2 = new DigitalWallet(5000);

    p1->processPayment(1200);
    p2->processPayment(3000);

    delete p1;
    delete p2;

    return 0;
}