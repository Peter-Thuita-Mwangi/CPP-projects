// Shape Drawing System

#include <iostream>
using namespace std;

class shape{
    public:
    virtual void draw(){
        cout << "Drawing Shapes." <<endl;}
    };

    //derived classes for circle
    class circle : public shape {
        public:
        void draw() {
            cout << "Drawing Circle. " <<endl;
        }
    };

    //derived classes for rectangle
    class rectangle : public shape{ 
        public:
    void draw()
    {cout << "Drawing Rectangle. " <<endl;}
    };

    //derived classes for 
    class triangle : public shape{
        public:
        void draw() {
            cout << "Drawing Triangle. " <<endl;}
    };

    int main(){
        //creating objects
        circle circle1;

        rectangle rectangle1;

        triangle triangle1;

     //calling derived classes
        circle1.draw();

        rectangle1.draw();

        triangle1.draw();

        return 0;
    }
