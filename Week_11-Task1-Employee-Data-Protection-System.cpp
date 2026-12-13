#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Employee {
private:
    // Private data members protected from direct outside access
    string employeeName;
    int employeeID;
    double basicSalary;

public:
    // Public function to input and assign values
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);
        
        cout << "Enter Employee ID: ";
        cin >> employeeID;
        
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    // Public function to compute net salary with a 10% allowance
    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    // Public function to display employee details and net salary
    void displayEmployeeDetails() {
        cout << "\n--- Employee Details ---" << endl;
        cout << "Name         : " << employeeName << endl;
        cout << "Employee ID  : " << employeeID << endl;
        cout << fixed << setprecision(2);
        cout << "Basic Salary : " << basicSalary << endl;
        cout << "Net Salary   : " << calculateSalary() << endl;
    }
};

int main() {
    // Create an object of the Employee class
    Employee employee1;

    // Set employee details
    employee1.setEmployeeDetails();

    // Display employee details
    employee1.displayEmployeeDetails();

    return 0;
}
