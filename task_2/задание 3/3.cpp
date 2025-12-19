#include <iostream>  
#include <vector>  
#include <string>  

using namespace std;

void printStudentInfo() {
    std::cout << "Student: Lenkov Ivan Alexeevich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_3" << std::endl;
    cout << endl;
}

template<typename T>
void printVector(const std::vector<T>& vec) {
    std::cout << "My vector has " << vec.size() << " of these elements:" << std::endl;
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << "[" << i << "] -> " << vec[i] << std::endl;
    }
}
int main() {
    printStudentInfo();
    std::vector<int> intVec = { 1, 2, 3, 4, 5 };
    printVector(intVec);

    std::vector<double> doubleVec = { 1.1, 2.2, 3.3 };
    printVector(doubleVec);

    std::vector<std::string> stringVec = { "didishchev", "gamcahurdia", "guscha" };
    printVector(stringVec);

    system("pause");

}