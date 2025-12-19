#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void printStudentInfo() {
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_4" << std::endl;
}

void analyze_file(const string& filename)
{
    ifstream file(filename);
    if (!file.is_open())
    {
        cout << "File not found!\n";
        return;
    }
    int lines = 0;
    int words = 0;
    string line, word;
    while (getline(file, line))
        lines++;
    file.clear();
    file.seekg(0);
    while (file >> word)
        words++;
    file.close();
    ofstream report("report.txt");
    report << "Lines: " << lines << endl;
    report << "Words: " << words << endl;
    report.close();
    cout << "Info saved in report.txt\n";
}
int main()
{
    printStudentInfo();
    string filename;
    cout << "Enter the name of created file (with .txt): ";
    cin >> filename;
    analyze_file(filename);
    system("pause");
}
