#include <iostream>
#include <string>
#include <vector>
#include <cmath>

using namespace std;
void printStudentInfo() {
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_3" << std::endl;
}

struct square
{
    string name;
    int side;
    void display()
    {
        cout << "name of the shape: " << name << endl;
        cout << "physical characteristics: parties = " << side << endl;
    }
    void perimeters()
    {
        cout << "perimeter: " << 4 * side << endl;
    }
    void areas()
    {
        cout << "area: " << side * side << endl;
    }
    void angles()
    {
        cout << "corners: 90 90 90 90" << endl;
    }
};
struct rectangle
{
    string name;
    int side1, side2;
    void display()
    {
        cout << "name of the shape: " << name << endl;
        cout << "physical characteristics: parties = " << side1 << ", " << side2 << endl;
    }
    void perimeters()
    {
        cout << "perimeter: " << (2 * side1 + 2 * side2) << endl;
    }
    void areas()
    {
        cout << "area: " << (side1 * side2) << endl;
    }
    void angles()
    {
        cout << "corners: 90 90 90 90" << endl;
    }
};
struct righttriangle
{
    string name;
    float leg1, leg2;
    float hyp() { return sqrt(leg1 * leg1 + leg2 * leg2); }
    void display()
    {
        cout << "name of the shape: " << name << endl;
        cout << "physical characteristics: catheters = " << leg1 << ", " << leg2 << endl;
    }
    void perimeters()
    {
        cout << "perimeter: " << (leg1 + leg2 + hyp()) << endl;
    }
    void areas()
    {
        cout << "area: " << (leg1 * leg2 / 2) << endl;
    }
    void angles()
    {
        cout << "corners: 90 ";
        float h = hyp();
        float a1 = asin(leg1 / h) * 180 / 3.14;
        float a2 = asin(leg2 / h) * 180 / 3.14;
        cout << a1 << " " << a2 << endl;
    }
};
struct circle
{
    string name;
    float radius;
    void display()
    {
        cout << "name of the shape: " << name << endl;
        cout << "physical characteristics: radius = " << radius << endl;
    }
    void perimeters()
    {
        cout << "perimeter: " << (2 * 3.14 * radius) << endl;
    }
    void areas()
    {
        cout << "area: " << (3.14 * radius * radius) << endl;
    }
    void angles()
    {
        cout << "corners: 360" << endl;
    }
};
struct hexagon
{
    string name;
    float side;
    void display()
    {
        cout << "name of the shape: " << name << endl;
        cout << "Physical characteristics: side = " << side << endl;
    }
    void perimeters()
    {
        cout << "perimeter: " << (6 * side) << endl;
    }
    void areas()
    {
        cout << "area: " << ((3 * sqrt(3) * side * side) / 2) << endl;
    }
    void angles()
    {
        cout << "corners: 120 120 120 120 120 120" << endl;
    }
};
int main()
{
    printStudentInfo();
    square sq = {"Square", 7 };
    rectangle rc = {"Rectangle", 14, 7};
    righttriangle tr = {"The right triangle", 7, 14};
    circle cr = {"Circle", 7};
    hexagon hx = {"Hexagon", 7};
    sq.display();
    sq.perimeters();
    sq.areas();
    sq.angles();
    cout << endl;

    rc.display();
    rc.perimeters();
    rc.areas();
    rc.angles();
    cout << endl;

    tr.display();
    tr.perimeters();
    tr.areas();
    tr.angles();
    cout << endl;

    cr.display();
    cr.perimeters();
    cr.areas();
    cr.angles();
    cout << endl;

    hx.display();
    hx.perimeters();
    hx.areas();
    hx.angles();
    cout << endl;
    system("pause");
}
