#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

void printStudentInfo() {
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_1" << std::endl;
}
void writeBooks(const vector<string>& names,
    const vector<string>& authors,
    const vector<int>& years)
{
    ofstream file("books.txt");
    if (!file.is_open())
    {
        cout << "Error of opening files books.txt\n";
        return;
    }

    for (int i = 0; i < names.size(); i++)
    {
        file << i + 1 << ". Name: " << names[i] << "\n";
        file << "   Author: " << authors[i] << "\n";
        file << "   Year: " << years[i] << "\n";
        file << "----------\n";
    }
    file.close();
}

int main()
{
    printStudentInfo();
        vector<string> names = {
        "Prestuplenie i nakazanie",
        "Nad propastiu vo rzhi",
        "Dama s sobachkoi",
        "Master i Margarita",
        "Kenterville ghost"
    };
    vector<string> authors = {
        "Feodor Dostoevskiy",
        "Dzherome Selinger",
        "Anton Chehov",
        "Mihail Bulgakov",
        "Oscar Wild"
    };
    vector<int> years = { 1866, 1951, 1899, 1940, 1887 };
    writeBooks(names, authors, years);
    system("pause");
}
