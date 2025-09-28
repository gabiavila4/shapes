#include <iostream>
#include <string>
#include <cassert>
using namespace std;

class Shape{
    
protected:
    string name;
    double area;
    double perimeter;
    
    
public:
    Shape()
    {
        name = "Shape";
    }
    
    void print_shape()
    {
        cout << name;
    }
    virtual double getArea(double one, double two) = 0;
    virtual double getPerimeter(double one, double two) = 0;
    
    string getName()
    {
        return name;
    }
    
};

void printAreaToScreen(Shape *s, double one, double two)
{
    cout << "I am a " << s -> getName() << " with area: " << s -> getArea(one, two) << endl;
}

class Circle : public Shape{

protected:
   
    
public:
    Circle()
    {
        name = "Circle";
    }
    
    double getArea(double pi, double radius){
        //one = 3.14;
        area = pi * pow(radius, 2);
        return area;
    }
    double getPerimeter(double pi, double radius){
        //one = 3.14;
        perimeter = pi * 2 * radius;
        return perimeter;
    }
    
};

class Rectangle : public Shape{

protected:
   
    
public:
    Rectangle()
    {
        name = "Rectangle";
    }
    
    double getArea(double one, double two){
        area = one * two;
        return area;
    }
    double getPerimeter(double one, double two){
        perimeter = (one * 2) + (2 * two);
        return perimeter;
    }
    
};

class Square : public Rectangle{
    
protected:
    
public:
    Square()
    {
        name = "Square";
    }
    
    double getArea(double one, double two){
        area = one * two;
        return area;
    }
    double getPerimeter(double one, double two){
        perimeter = (one * 2) + (2 * two);
        return perimeter;
    }
    
};

class RightTriangle : public Shape{

protected:
   
    
public:
    RightTriangle()
    {
        name = "Right Triangle";
    }
    
    double getArea(double one, double two){
        area = (one * two) / 2 ;
        return area;
    }
    double getPerimeter(double base, double height){
        perimeter = base + height + (sqrt(pow(base, 2) + pow(height, 2)));
        return perimeter;
    }
    
};

class IsocelesRightTriangle : public Shape{

protected:
   
    
public:
    IsocelesRightTriangle()
    {
        name = "Right Triangle";
    }
    
    double getArea(double base, double height){
        area = (base * height) / 2 ;
        return area;
    }
    double getPerimeter(double base, double height){
        perimeter = base + height + (sqrt(pow(base, 2) + pow(height, 2)));
        return perimeter;
    }
    
};

int main() {
    Circle c = Circle();
    //first value should be pi
    assert(c.getArea(3.14, 2) == 12.56);
    assert( c.getPerimeter(3.14, 4) == 25.12);
    printAreaToScreen(&c, 3.14, 2);
    
    Rectangle r = Rectangle();
    assert(r.getArea(3, 2) == 6);
    assert(r.getPerimeter(2, 4) == 12);
    printAreaToScreen(&r, 3, 2);
    
    Square s = Square();
    assert(s.getArea(3, 3) == 9);
    assert(s.getPerimeter(3, 3) == 12);
    printAreaToScreen(&s, 3, 3);
    
    RightTriangle rt = RightTriangle();
    assert(rt.getArea(7, 2) == 7);
    assert(rt.getPerimeter(3, 4) == 12);
    printAreaToScreen(&rt, 7, 2);
    
    IsocelesRightTriangle irt = IsocelesRightTriangle();
    assert(irt.getArea(10, 10) == 50);
    assert(irt.getPerimeter(1, 1) == (2 + sqrt(2)));
    printAreaToScreen(&irt, 10, 10);
    
    return 0;
}
