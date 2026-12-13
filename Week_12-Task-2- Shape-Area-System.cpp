// Shape Area System

#include <iostream>
using namespace std;

//abstract class
class Shape {
    public:
    //pure virtual clsaa
    virtual double calculateArea() =0;

    //virtual destructor
    virtual ~Shape() {}
};

//derived class, circle
class Circle : public Shape {
    private:
    double radius;

    public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        return 3.142 * radius * radius;
    }
};

//derived class for rectangle
class Rectangle : public Shape {
    private:
    double lenth;
    double width;

    public:
    Rectangle(double l, double w) {
        lenth = l;
        width = w; }

double calculateArea() override {
    return lenth * width;
}};

int main () {

    //Base class pointer
    Shape* shape;

    //creating circle object
    Circle circle(7);

    //Creating rectangle object
    Rectangle rectangle (10, 5);

    //Calculate and displaying circle area
    shape = &circle ;
    cout << "Area of Circle = " <<shape-> calculateArea() <<endl;

    //calculate and display rectangle area
    shape = &rectangle;
    
    cout << "Area of Rectangle = " << shape->calculateArea() <<endl;

    return 0;
}