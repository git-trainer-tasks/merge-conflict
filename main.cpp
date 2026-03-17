#include <iostream>

unsigned int from_binary(unsigned int number) {
    unsigned int power = 1;
    unsigned int result = 0;
    while (number != 0) {
        int digit = number % 10;
        result += power * digit;
        power *= 2;
        number /= 10;
    }
    return result;
}

unsigned int to_binary(unsigned int number) {
    unsigned int power = 1;
    unsigned int result = 0;
    while (number != 0) {
        int digit = number % 2;
        result += power * digit;
        power *= 10;
        number /= 2;
    }
    return result;
}

bool add_digits(bool digit1, bool digit2, bool *carry);

int add_binary(int num1, int num2);

int main() {
    std::cout << "Введите числа в двоичном виде и получите их сумму: "
              << std::endl;
    int number1;
    int number2;
    std::cin >> number1 >> number2;

    int result = to_binary(add_binary(number1, number2));
    std::cout << result << std::endl;
    return 0;
}
