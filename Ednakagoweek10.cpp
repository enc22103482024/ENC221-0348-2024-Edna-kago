#include <iostream>
using namespace std;

class Employee
{
protected:
    string firstName, initial, lastName;

public:
    Employee(string f, string i, string l)
    {
        firstName = f;
        initial = i;
        lastName = l;
    }

    virtual double getSalary() = 0;
};

class SalariedEmployee : public Employee
{
    double salary;

public:
    SalariedEmployee(string f, string i, string l, double s)
        : Employee(f, i, l)
    {
        salary = s;
    }

    double getSalary()
    {
        return salary;
    }
};

class HourlyEmployee : public Employee
{
    double hours, rate;

public:
    HourlyEmployee(string f, string i, string l, double h, double r)
        : Employee(f, i, l)
    {
        hours = h;
        rate = r;
    }

    double getSalary()
    {
        return hours * rate;
    }
};

int main()
{
    Employee *e1 = new SalariedEmployee("Jane", "K", "Doe", 60000);
    Employee *e2 = new HourlyEmployee("Mike", "T", "Smith", 160, 500);

    cout << "Salaried Employee Salary: " << e1->getSalary() << endl;
    cout << "Hourly Employee Salary: " << e2->getSalary() << endl;

    delete e1;
    delete e2;

    return 0;
}
