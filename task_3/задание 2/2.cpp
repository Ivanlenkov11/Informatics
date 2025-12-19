#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void printStudentInfo() {
    setlocale(LC_ALL, "Russian");
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_2" << std::endl;
}
void read_books()
{
    ifstream file("books.txt");
    if (!file.is_open())
    {
        cout << "Error of opening files!\n";
        return;
    }

    string line;
    while (getline(file, line))
    {
        cout << line << endl;
    }
    file.close();
}
int main()
{
    printStudentInfo();
    read_books();
    system("pause");
}