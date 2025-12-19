#include <iostream>
#include <vector>
using namespace std;

void printStudentInfo() {
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_1" << std::endl;
}

struct Book {
    string title;
    string author;
    int year;
    int pages;
    void display() {
        cout << "Title: " << title << "\n";
        cout << "Author: " << author << "\n";
        cout << "Year: " << year << "\n";
        cout << "Pages: " << pages << "\n\n";
    }
    bool isModern() {
        return year > 2000;
    }
};
int main() {
    printStudentInfo();

    vector<Book> books = {
        {"Prestuplenie i nakazanie", "Feodor Dostoevskiy", 1866, 576},
        {"Nad propastiu vo rzhi", "Dzherome Selinger", 1951, 272},
        {"Dama s sobachkoi", "Anton Chehov", 1899, 448},
        {"Master i Margarita", "Mihail Bulgakov", 1940, 480},
        {"Kenterville ghost", "Oscar Wild", 1887, 176}
    };
    for (auto& b : books) b.display();
    cout << "Is this book modern?:\n";
    for (auto& b : books) {
        cout << b.title << ": " << (b.isModern() ? "true" : "false") << "\n";
    }
    system("pause");
}
