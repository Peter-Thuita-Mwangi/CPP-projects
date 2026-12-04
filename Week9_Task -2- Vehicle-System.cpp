// Vehicle System

#include <iostream>
#include <string>
using namespace std;

// Base class
class vehicle {
    public:
        string brand;
        int ManufacturedYear;

        //display function
        void display(string brand, int ManufacturedYear) {
            cout << "Brand: " << brand << endl;
            cout << "Manufactured Year: " << ManufacturedYear << endl; }};

            //Derived class
            class car : public vehicle {
                public:
                    int NumberOfDoors;
                    string EngineCapacity;

                    // member function to display car details and inherited attributes
                    void displaycar(int NumberOfDoors, string EngineCapacity) {

                        cout << "Number of Doors: " << NumberOfDoors << endl;
                        cout << "Engine Capacity: " << EngineCapacity << endl;
                    }};

                    int main() {

                        // creating object of the car class
                        car car1;

                        // inputing and displaying all details
                        car1.brand = "Toyota";
                        car1.ManufacturedYear = 2020;
                        car1.NumberOfDoors = 4;
                        car1.EngineCapacity = "5.0L";

                        car1.display(car1.brand, car1.ManufacturedYear);
                        car1.displaycar(car1.NumberOfDoors, car1.EngineCapacity);

                        return 0;}