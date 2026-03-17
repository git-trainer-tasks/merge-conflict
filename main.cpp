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

unsigned long long add_binary(unsigned long long num1,
                              unsigned long long num2) {
    if (num1 < num2) {
        unsigned long long tmp = num1;
        num1 = num2;
        num2 = tmp;
    }

    unsigned long long result = 0;
    bool carry = 0;
    int power = 1;
    while (num1 != 0) {
        bool digit1 = num1 % 10;
        bool digit2 = num2 % 10;
        bool result_digit;

        if (num2 == 0) {
            result_digit = add_digits(digit1, 0, &carry);
        } else {
            result_digit = add_digits(digit1, digit2, &carry);
        }

        result += result_digit * power;

        power *= 2;
        num1 /= 10;
        num2 /= 10;
    }
    if (carry == 1) {
        result += power;
    }
    return result;
}

int main() {
    std::cout << "Введите числа в двоичном виде, и вы получите их сумму: "
              << std::endl;
    unsigned long long number1;
    unsigned long long number2;
    std::cin >> number1 >> number2;

    unsigned long long result = to_binary(add_binary(number1, number2));
    std::cout << result << std::endl;
    return 0;
}
