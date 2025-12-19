#include <iostream>
#include <string>
using namespace std;

void printStudentInfo() {
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_2" << std::endl;
}

struct BankAccount {
    string accNumber;
    string owner;
    double balance;
    void deposit(double amount) {
        balance += amount;
    }
    void printSummary() {
        cout << "ID of account: " << accNumber << "\n";
        cout << "Owner: " << owner << "\n";
        cout << "Balance: " << balance << "\n";
    }
    void withdraw(double amount) {
        if (balance >= amount) balance -= amount;
        else cout << "Not enough money\n";
    }
};
int main() {
    printStudentInfo();
    BankAccount acc1 = { "SberforC++", "Ivan", 20000.0 };
    acc1.printSummary();
    cout << "\n";
    acc1.deposit(25000.0);
    acc1.printSummary();
    cout << "\n";
    acc1.withdraw(45000.0);
    acc1.printSummary();
    cout << "\n";
    acc1.withdraw(10000.0);
    acc1.printSummary();
    system("pause");
}
