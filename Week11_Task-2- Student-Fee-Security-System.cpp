// Student Fee Security System

#include<iostream>
#include<string>
using namespace std;

class Student {
    private:
    string studentName;
    string admissionNumber;
    double feeBalance;

    public:

    //function to input student details
    void inputStudentData() {
     cout << "Enter student name: ";
     getline(cin, studentName);

     cout << "Enter Admission Number: ";
     getline(cin, admissionNumber);

     cout << "Enter fee balance: ";
     cin >> feeBalance;
    }

    //function to make fee payment
    void makepayment(){
        double payment;

        cout << "Enter payment amount: ";
        cin >> payment;

        if(payment >0 && payment <=feeBalance) {
            feeBalance -= payment;
            cout << "Payment successful!" <<endl;}
            
            else{
            cout << "Invalid payment amount!" <<endl;
        } }

//function to dispaly student details
void displayStatus() {
    cout << "\n===Student Fee Status===\n " <<endl;
    cout << "Student name: " <<studentName <<endl;
    cout << "Admission Number: " <<admissionNumber << endl;
    cout << "Remaining Fee Balance: " << feeBalance <<endl;
}    };

int main() {

    //creating object
    Student student1;

    student1.inputStudentData();
    student1.makepayment();
    student1.displayStatus();

    return 0;
}