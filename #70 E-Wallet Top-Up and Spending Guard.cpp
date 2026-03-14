// INPUT
// 200
// 250

// OUTPUT
// Payment declined!
// Final balance: 200

#include <iostream>
using namespace std;

class EWallet
{
private:
    int balance = 0;

public:
    void set_balance(int new_bal)
    {
        // TODO: set only if bal >= 0, otherwise -> "Invalid balance!"
        if (new_bal >= 0)
        {
            balance = new_bal;
        }
        else
        {
            cout << "Invalid balance!" << endl;
        }
    }

    int get_balance()
    {
        // TODO: return balance
        return balance;
    }

    void spend(int amount)
    {
        // TODO: decreases bal only if amount > 0 && amount <= bal
        // TODO: otherwise -> "Payment declined!"
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
        }
        else
        {
            cout << "Payment declined!" << endl;
        }

    }
};

int main()
{
    EWallet wallet;

    int initial_balance;
    int spend_amount;

    cout << "Initial balance: ";
    cin >> initial_balance;
    cout << "Spend amount: ";
    cin >> spend_amount;

    // TODO: set initial balance
    // TODO: try spend    
    wallet.set_balance(initial_balance);
    wallet.spend(spend_amount);

    // TODO: print final balance
    cout << "Final balance: " << wallet.get_balance() << endl;

    return 0;
}
