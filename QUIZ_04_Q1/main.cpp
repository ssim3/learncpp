#include <iostream>

float getFloatInput()
{
    std::cout << "Enter a floating point number: ";
    float x{};
    std::cin >> x;

    return x;
}

char getSymbol()
{
    std::cout << "Enter one of the following mathematical symbols (+, -, *, or /): ";
    char x{};
    std::cin >> x;

    return x;
}

void calculateResult(float num1, float num2, char symbol)
{
    float result{};

    if (symbol == '+')
        result = num1 + num2; 
    else if (symbol == '-')
        result = num1 - num2;
    else if (symbol == '*')
        result = num1 * num2;
    else if (symbol ==  '/')
        result = num1 / num2;
    else
        return;

    std::cout << num1 << " " << symbol << " " << num2 << " is " << result << ".\n";
}

int main()
{
    float num1{getFloatInput()};
    float num2{getFloatInput()};

    char symbol{getSymbol()};

    calculateResult(num1, num2, symbol);
}