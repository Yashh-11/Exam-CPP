#include <iostream>
using namespace std;

class Shape
{
private:
    string color;
    double area;

public:
    void setColor(string c)
    {
        color = c;
    }
    string getColor()
    {
        return color;
    }

    void setArea(double a)
    {
        area = a;
    }
    double getArea()
    {
        return area;
    }
};

class Circle : public Shape
{
private:
    double radius;

public:
    void input()
    {
        string c;
        cout << "Enter radius of circle: ";
        cin >> radius;
        cout << "Enter color of circle: ";
        cin >> c;
        setColor(c);
    }

    void calculateArea()
    {
        double a = 3.14 * radius * radius;
        setArea(a);
        cout << endl
             << "Circle Color: " << getColor() << endl;
        cout << "Area of Circle : " << getArea() << endl;
    }
};

class Rectangle : public Shape
{
private:
    double length, width;

public:
    void input()
    {
        string c;
        cout << "Enter length of rectangle: ";
        cin >> length;
        cout << "Enter width of rectangle: ";
        cin >> width;
        cout << "Enter color of rectangle: ";
        cin >> c;
        setColor(c);
    }

    void calculateArea()
    {
        double a = length * width;
        setArea(a);
        cout << endl
             << "Rectangle Color: " << getColor() << endl;
        cout << "Area of Rectangle : " << getArea() << endl;
    }
};

int main()
{
    Circle c1;
    Rectangle r1;

    cout << "=== Circle Input ===" << endl;
    c1.input();
    c1.calculateArea();

    cout << "\n=== Rectangle Input ===" << endl;
    r1.input();
    r1.calculateArea();

    return 0;
}
