#include <iostream>
using namespace std;

int main()
{
    int choice;
    float balance = 1000, amount;

    // Display menu repeatedly
    do
    {
        cout << "\n\n===== BANKING SYSTEM =====";
        cout << "\n1. Deposit";
        cout << "\n2. Withdraw";
        cout << "\n3. Balance Inquiry";
        cout << "\n4. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        // Perform operation using switch
        switch(choice)
        {
            case 1:
                // Deposit money
                cout << "Enter deposit amount: ";
                cin >> amount;

                if(amount > 0)
                {
                    balance = balance + amount;
                    cout << "Deposit Successful";
                }
                else
                    cout << "Invalid Amount";

                break;

            case 2:
                // Withdraw money
                cout << "Enter withdrawal amount: ";
                cin >> amount;

                if(amount <= 0)
                    cout << "Invalid Amount";
                else if(amount > balance)
                    cout << "Insufficient Balance";
                else
                {
                    balance = balance - amount;
                    cout << "Withdrawal Successful";
                }

                break;

            case 3:
                // Display current balance
                cout << "Current Balance = Rs " << balance;
                break;

            case 4:
                cout << "Thank you for using our bank";
                break;

            default:
                cout << "Invalid Choice";
        }

    } while(choice != 4);

    return 0;
}