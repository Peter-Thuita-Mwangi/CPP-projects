//Hotel Room Booking System.cpp

#include <iostream>
#include <string>
using namespace std;

class RoomBooking {
    public:
          string GuestName;
          int RoomNumber;
          int NumberOfDaysBooked;

          //constructor
            RoomBooking() {
                cout << "Enter Guest Name: ";
                getline(cin, GuestName);

                cout << "Enter Room Number: ";
                cin >> RoomNumber;

                cout << "Enter Number of Days Booked: ";
                cin >> NumberOfDaysBooked;

                cout << " Room Booking Confirmed " << endl;}

                //display booking detils
                void displayBooking() {

                    cout << "\n===== BOOKING DETAILS ======" << endl;
                    cout << "Guest Name: " << GuestName << endl;
                    cout << "Room Number: " << RoomNumber << endl;
                    cout << "Number of Days Booked: " << NumberOfDaysBooked << endl;
                }
                
                //destructor
                ~RoomBooking() {
                    cout << "Booking Ended, Room Released " << endl;
                }
            };

            int main () {
                // creating an object
                RoomBooking booking1;
                booking1.displayBooking();
                return 0;
            }
