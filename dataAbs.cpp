#include <iostream>
using namespace std;

// The ATM class acts as a simple interface for the user
class ATM {
public:
    // Data Abstraction happens here:
    // Only the essential feature (withdrawing money) is shown to the user.
    // Complex background processes (like verifying PIN, checking balance, 
    // and connecting to the bank server) are hidden from the user.
    void withdraw() {
        cout << "Money withdraw successfully"; 
    }
};

int main() {
    ATM a; // Creating an object of the ATM class
    
    // The user simply calls the withdraw() function to get money.
    // They do not need to know how it works internally—this is the core of Data Abstraction.
    a.withdraw(); 
    
    return 0;
}
