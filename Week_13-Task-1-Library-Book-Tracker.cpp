//Library book records keeper

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
string bookTitle;
char choice;

ofstream outFile("borrowed_books.txt", ios::app);

if (!outFile.is_open()){
    cout << "Error opening file!" <<endl;
    return 1;}
   
    do {
        cout << "\nEnter book title: ";
        getline(cin, bookTitle);

        outFile << bookTitle <<endl;

        cout << "Book successfully stored. " <<endl;

        cout << "Do you want to add another book? (Y/N):";
        cin >>choice;
        cin.ignore(); //clears newline from input buffer

    }
    while (choice == 'Y' || choice == 'Y');

    outFile.close();

    cout << "\nProgram ended." <<endl;
    return 0;}