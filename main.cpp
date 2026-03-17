#include <iostream>

int from_binary(int number);

int to_binary(int number);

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
