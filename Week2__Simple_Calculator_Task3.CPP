//Simple Calculator using switch statement
#include<iostream>
using namespace std;
int main(){
    double results;
    double number1;
    double number2;
    //Taking input from user
    cout<<"Enter first number: "; 
    cin>>number1;
    cout<<"Enter second number: ";
    cin>>number2;
    char symbol1;
    cout<<"Enter the symbol of operation you want to perform: " 
    cin>> symbol1 ;
    //using switch statement to perform operations
    switch(symbol1){
case '+':
results = number1 + number2;
cout<<"The result of addition is: "<<results;
break;
case '-':
results = number1 - number2;
cout<<"The results of subtraction is : "<<results;
break;
case'*':
results = number1 * number2;
cout<<"The results of multiplication is : "<<results;
break;
case '/':
if (number2 == 0) //handling division by zero
{cout<< "Division by zero is not allowed" ;}
else
{results = number1 / number2;
cout<<"The results of division is : "<<results;}
break;
default:
cout<<"Invalid operation symbol" ;
    } return 0;
}
