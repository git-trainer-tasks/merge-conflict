#include <iostream>

unsigned long long from_binary(unsigned long long number);

unsigned long long to_binary(unsigned long long number);

bool add_digits(bool digit1, bool digit2, bool *carry);

unsigned long long add_binary(unsigned long long num1, unsigned long long num2);

int main() {
    std::cout << "Введите числа в двоичном виде и получите их сумму: "
              << std::endl;
    unsigned long long number1;
    unsigned long long number2;
    std::cin >> number1 >> number2;

    unsigned long long result = to_binary(add_binary(number1, number2));
    std::cout << result << std::endl;
    return 0;
}
