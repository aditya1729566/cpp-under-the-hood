#include <iostream>
#include <string>
using namespace std;

class Account{
    private:
        string name;
        double balance;

    public:
        Account(string name , double balance): name(name) , balance(balance){}

        double GetBalance() const { return balance;}
        void Display() const { cout << "Name: " << name << "\n" << "Balance: " << balance << "\n" ;}

        void Deposit(double amount) {
            if (amount <= 0) {
                cout << "Invalid amount\n";
                return;
            }

            balance += amount;
        }

        void Withdraw(double amount) {
            if (amount <= 0) {
                cout << "Invalid amount\n";
                return;
            }

            if (balance < amount) {
                cout << "Insufficient Balance\n";
                return;
            }

            balance -= amount;
        }
        virtual double BuyingPower() const {return balance;}

};

class MarginAccount : public Account {
    private:
        double leverage;

    public:
        MarginAccount(string name, double balance, double lev): Account(name, balance), leverage(lev) {}
        double GetLeverage(){return leverage;}
        double BuyingPower() const override {return leverage * GetBalance() ;}
};

int main() {
    Account a("Trader1", 10000);
    MarginAccount b("Trader2", 10000, 5);

    Account* p = &a;
    cout << p->BuyingPower() << '\n';

    p = &b;
    cout << p->BuyingPower() << '\n';

    cout << sizeof(a) << '\n';
    cout << sizeof(b) << '\n';

    return 0;
}