// School Management System 

#include <iostream>
#include <string>
using namespace std;

//creation of base class
class person {
    public:
    string name;
    int age;

    //including display function to display the details of the person
    void display(string name, int age) {
        cout << "Name: " << name <<endl;
        cout << "Age: " << age <<endl;
    }};

    //creating a derived class
    class student : public person {
    
        public:
        string AdmissionNumber;
        string studentclass;

        //including display function to display the details of the student
        void displaystudent(string AdmissionNumber, string studentclass) {
            cout << "Admission Number: " << AdmissionNumber <<endl;
            cout << "Class: " << studentclass <<endl;
        }

    };

    int main() {
        //creating an object of the derived class
        student s1;
        s1.name = "Peter";
        s1.age = 22;
        s1.AdmissionNumber = "2924";
        s1.studentclass = "4Hope";
        s1.display(s1.name, s1.age);
        s1.displaystudent(s1.AdmissionNumber, s1.studentclass);
        return 0;
    }