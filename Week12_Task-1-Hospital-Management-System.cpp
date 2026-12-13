//Hospital Management System

#include<iostream>
#include<string>
using namespace std;

//abstract base class
class MedicalStaff {
    protected:
    string staffName;
    string staffID;

    public:
    //constructor
    MedicalStaff(string name, string id) {
        staffName = name;
        staffID = id;
    }

//pure virtual function
virtual double calculateSalary() =0;

// Non-Virtual function
void displayDetails() {
    cout << "Staff Name: " <<staffName <<endl;
    cout << "Staff ID: " << staffID <<endl;
}

virtual ~MedicalStaff() {}
};

// derived class doctor
class Doctor : public MedicalStaff {
    private:
     double basicSalary;
     double allowance;

     public:
          Doctor(string name, string id, double salary, double allow)
          : MedicalStaff(name, id) {
            basicSalary = salary;
            allowance = allow;
          }

          double calculateSalary() override {
            return basicSalary + allowance;
          }
        };

        //derived class nurse
        class Nurse : public MedicalStaff {
            private:
             double basicSalary;
             double overtimepay;

             public:
              Nurse(string name, string id, double salary, double overtime)
              :MedicalStaff(name, id) {
                basicSalary = salary;
                overtimepay = overtime;
              }

              double calculateSalary() override {
                return basicSalary + overtimepay;}
              };


              int main() {

                //base class pointer
                MedicalStaff* staff;

                //doctor object
                Doctor doctor("Dr Margret", "D101", 120000, 30000);

                //Nurse object
                Nurse nurse("Sarah Mwangi", "N202", 60000, 10000);

                //runtime behaviour for doctor
                staff = &doctor;
                cout << "\n===Doctor Details===" <<endl;
                staff -> displayDetails();
                cout << "Salary: " << staff->calculateSalary() <<endl;

                //runtime behaviour for nurse
                staff = &nurse;
                cout << "\n====Nurse Details====" <<endl;
                staff->displayDetails();
                cout << "Salary: " <<staff->calculateSalary()  <<endl;

                return 0;
}