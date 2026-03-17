#include <iostream>

unsigned long long from_binary(unsigned long long number);

unsigned long long to_binary(unsigned long long number);

bool add_digits(bool digit1, bool digit2, bool *carry) {
    int result_digit = 0;
    if (digit1 == 0 && digit2 == 0) {
        if (*carry == 1) {
            result_digit = 1;
        } else {
            result_digit = 0;
        }
        *carry = 0;
    } else if (digit1 + digit2 == 1) {
        if (*carry == 1) {
            result_digit = 0;
        } else {
            result_digit = 1;
        }
    } else if (digit1 + digit2 == 2) {
        if (*carry == 1) {
            result_digit = 1;
        } else {
            result_digit = 0;
            *carry = 1;
        }
    }
    return result_digit;
}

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
