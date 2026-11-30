#include <iostream> // для ввода/вывода
#include <string>   // для работы со строками

int main() {
    std::string name; // переменная для имени
    std::cout << "Enter your name: ";
    std::cin >> name;
    std::cout << "Hello world from @" << name << std::endl;
    return 0;
}