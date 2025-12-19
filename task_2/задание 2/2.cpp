#include <iostream>
#include <map>
#include <string>

using namespace std;

void printStudentInfo() {
    cout << "Student: Lenkov Ivan Alexeevich" << endl;
    cout << "Group: M1O-134BV-25" << endl;
    cout << "Task: task_2" << endl;
}

void addStudent(map<string, bool>& students, const string& name, bool hasLicense) {
    students[name] = hasLicense;
    cout << "Added: " << name << ": " << (hasLicense ? "Have licence" : "No licence") << endl;
}

void removeStudent(map<string, bool>& students, const string& name) {
    auto it = students.find(name);
    if (it != students.end()) {
        students.erase(it);
        cout << "Deleted: " << name << endl;
    }
}

void printMap(const map<string, bool>& students) {
    cout << "Students with licences:" << endl;
    for (const auto& student : students) {
        cout << student.first << ": " << (student.second ? "Yes" : "No") << endl;
    }
}

int main() {
    printStudentInfo();

    map<string, bool> students;

    cout << "Function of adding:" << endl;
    addStudent(students, "Alexey", true);
    addStudent(students, "Dimitriy", false);
    addStudent(students, "Nikolay", true);
    addStudent(students, "Gendalph", false);

    printMap(students);

    cout << "Function of deleting:" << endl;
    removeStudent(students, "Alexey");
    removeStudent(students, "Dimitriy");

    printMap(students);

    cout << "Adding of other students:" << endl;
    addStudent(students, "Ivan", true);
    addStudent(students, "Artemiy", false);

    printMap(students);

    system("pause");
}