#include <iostream>
using namespace std;

class Student
{
public:
    string name;

    Student(string n)
    {
        name = n;
    }
};

class Course
{
public:
    string courseName;

    Course(string c)
    {
        courseName = c;
    }
};

class Registration
{
    Student *student;
    Course *course;

public:
    Registration(Student *s, Course *c)
    {
        student = s;
        course = c;
    }

    void display()
    {
        cout << student->name << " registered for " << course->courseName << endl;
    }
};

int main()
{
    Student s("Edna");
    Course c("GEGIS ");

    Registration r(&s, &c);
    r.display();

    return 0;
}