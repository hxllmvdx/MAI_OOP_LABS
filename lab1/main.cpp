#include "task_funcs/funcs.h"

int main() {
    std::string text;
    int n;
    char old_value, new_value;

    std::cout << "Enter text: ";
    getline(std::cin, text);
    std::cout << "Enter n: ";
    std::cin >> n;
    std::cout << "Enter old value: ";
    std::cin >> old_value;
    std::cout << "Enter new value: ";
    std::cin >> new_value;

    std::cout << modify_text(text, n, old_value, new_value) << std::endl;
    return 0;
}