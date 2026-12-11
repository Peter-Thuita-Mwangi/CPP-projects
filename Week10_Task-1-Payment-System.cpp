//payment system

#include <iostream>
using namespace std;

class payment {
    public:
    int CashAmount;
    double Amount;
    double TransactionFee;
    double discount;
    double Fee;
    double finalamount;
    
    //methods
    //cash payment
    int processpayment (int CashAmount){
        cout << "\n|=====CASH PAYMENT DETAILS====|\n" <<endl;
        cout << "For Cash Payment... " <<endl;
        cout << "Cash Amount: " <<CashAmount << endl;
                     finalamount = CashAmount;
        cout << "The Final Cash Amount is: " <<finalamount <<endl;
    return finalamount;}

    //Card payment
    double processpayment (double Amount, double TransactionFee){

        cout <<"\n|=====CARD PAYMENT DETAILS=====|\n" <<endl;

        cout << "For Card Payment... " <<endl;

        cout << "Amount: " <<Amount <<endl;

        cout << "Transaction Fee: " << TransactionFee <<endl;
    
        finalamount = Amount + TransactionFee;

        cout << "The Final Amount For Card Payment is: " <<finalamount <<endl;
    return finalamount; }

    //Mombile payment
    double processpayment (double Amount, double Fee, double discount){

        cout << "\n|=====MOMBILE PAYMENT DETAILS=====| " <<endl;

        cout << "For Mombile Payment..." <<endl;

        cout << "Amount: " <<Amount <<endl;

        cout <<  "Fee: " <<Fee <<endl;

        cout << "Discount: " <<discount <<endl;
        

     finalamount = (Amount + Fee) * (1 - discount);

     cout << "Final Amount For Mombile Payment is: " <<finalamount <<endl;
    
       return finalamount;}

};

int main(){
    //creating object
    payment payment1;
    payment1.processpayment(payment1.CashAmount = 2000.00);
    payment1.processpayment(payment1.Amount = 500.00, payment1.TransactionFee = 10.00);
    payment1.processpayment(payment1.Amount = 4000.00, payment1.Fee = 50.00, payment1.discount = 0.25);
    return 0;
}


        