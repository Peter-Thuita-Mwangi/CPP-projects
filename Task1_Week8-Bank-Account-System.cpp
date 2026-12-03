//Bank_Account_System.

#include <iostream>
#include <string>

using namespace std;
class BankAccount {
    public:
           string HolderName;
           int AccountNumber;

           private:
           double Balance = 10000.00;

           public:
           //constructor
  BankAccount() {

  cout << "Enter the Holder Name: ";
  getline(cin, HolderName);

  cout << "Enter the Account Number: ";
  cin >> AccountNumber;

cout << "Account successfully created! " <<endl;
}

//display the account details
void displayAccount() {

    cout<< "\n======== Account Details========" << endl;
    cout << "Account Holder Name: " << HolderName << endl;
    cout << "Account Number: " << AccountNumber << endl;
    cout << "Account Balance: " << Balance << endl;
}
//implementing destructor
 ~BankAccount() {
    cout << "Account closed successful" <<endl;
}
};

int main() {

    // creating an object
    BankAccount account1;
    account1.displayAccount();
       return 0; }
