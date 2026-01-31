#include <iostream>
using namespace std;

void largestFraction(double &a, double &b, double &c, double &largest)
{
    largest = a;
    if (b > largest) largest = b;
    if (c > largest) largest = c;
}

int main()
{
    double x = 2.5, y = 4.8, z = 3.6, largest;

    largestFraction(x, y, z, largest);

    cout << "Largest fraction is: " << largest << endl;
    return 0;
}