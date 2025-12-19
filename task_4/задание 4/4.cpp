#include <iostream>
#include <vector>
using namespace std;

void printStudentInfo() {
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_4" << std::endl;
}
struct Rectangle {
    double x1, y1;
    double x2, y2;
    double calculateArea() {
        return (x2 - x1) * (y1 - y2);
    }
    double calculatePerimeter() {
        return 2 * ((x2 - x1) + (y1 - y2));
    }
    void isSquare() {
        if ((x2 - x1) == (y1 - y2))
            cout << "Your shape is square\n";
        else
            cout << "Your shape is not square\n";
    }
    void move(double dx, double dy) {
        x1 += dx; x2 += dx;
        y1 += dy; y2 += dy;
        cout << "transited to this coordinates: (" << x1 << ", " << y1 << ") by a distance (" << x2 << ", " << y2 << ")\n";
    }
};
int main() {
    printStudentInfo();
    vector<Rectangle> rects(1);
    rects[0].x1 = -6;
    rects[0].y1 = 6;
    rects[0].x2 = 0;
    rects[0].y2 = 0;
    for (auto& r : rects) {
        cout << "area: " << r.calculateArea() << endl;
        cout << "perimeter: " << r.calculatePerimeter() << endl;
        r.isSquare();
        r.move(4, 1);
    }
    system("pause");
}
