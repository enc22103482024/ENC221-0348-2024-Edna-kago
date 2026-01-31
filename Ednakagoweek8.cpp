#include <iostream>
using namespace std;

class Square
{
protected:
    double side;

public:
    Square(double s)
    {
        side = s;
    }

    ~Square() {}

    double getPerimeter()
    {
        return 4 * side;
    }

    double getArea()
    {
        return side * side;
    }
};

class Cube : public Square
{
public:
    Cube(double s) : Square(s) {}

    double getSurfaceArea()
    {
        return 6 * side * side;
    }

    double getVolume()
    {
        return side * side * side;
    }
};

int main()
{
    Cube cube(5);

    cout << "Surface Area: " << cube.getSurfaceArea() << endl;
    cout << "Volume: " << cube.getVolume() << endl;

    return 0;
}