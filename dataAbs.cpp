#include <iostream>
using namespace std;

class ATM{
    public:
       void withdraw(){
            cout << "Money withdraw successfully" ;
       }
};
int main(){
    ATM a;
    a.withdraw();

    return 0;
}