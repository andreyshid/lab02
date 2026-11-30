#include <iostream> // для ввода и вывода
#include <string>   // для работы со строками

int main() {
    std::string name; // имя пользователя
    std::cout << "Enter your name: ";
    std::cin >> name;
    std::cout << "Hello world from @" << name << std::endl;
    return 0;
}

