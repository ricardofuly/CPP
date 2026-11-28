#include <iostream>

int main() {

    {
        int number1 = 0;
        int number2 = 0;

        std::cout << "Enter a number: ";
        std::cin >> number1;

        std::cout << "Enter another number: ";
        std::cin >> number2;

        std::cout << "The sum of the two numbers is: " << number1 + number2 << std::endl;
        std::cout << "The difference of the two numbers is: " << number1 - number2 << std::endl;
        std::cout << "The product of the two numbers is: " << number1 * number2 << std::endl;
        std::cout << "The quotient of the two numbers is: " << number1 / number2 << std::endl;
        std::cout << "The remainder of the two numbers is: " << number1 % number2 << std::endl;
    }

    {
        int value = 10;
        std::cout << "The value is: " << value << std::endl;
        value ++;
        std::cout << "The value after incrementing is: " << value << std::endl;
        value --;
        std::cout << "The value after decrementing is: " << value << std::endl;
    }

    {
        int value1 = 0;
        int value2 = 0;
        int value3 = 0;

        std::cout << "Enter a number: ";
        std::cin >> value1;
        std::cout << "Enter another number: ";
        std::cin >> value2;
        std::cout << "Enter one more number: ";
        std::cin >> value3;

        std::cout << "The sum of the three numbers is: " << (value1 + value2 + value3) / 3 << std::endl;
    }

    {
        int value = 50;
        std::cout << "The value is: " << value << std::endl;
        value += 10;
        std::cout << "The value after adding 10 is: " << value << std::endl;
        value -= 5;
        std::cout << "The value after subtracting 5 is: " << value << std::endl;
        value *= 2;
        std::cout << "The value after multiplying by 2 is: " << value << std::endl; 
        value /= 4;
        std::cout << "The value after dividing by 4 is: " << value << std::endl;
    }

    {
        int temperature = 0;
        std::cout << "Enter the temperature in Celsius: ";
        std::cin >> temperature;
        std::cout << "The temperature in Fahrenheit is: " << (temperature * 9/5) + 32 << std::endl;
    }

    {
        int radius = 0;
        std::cout << "Enter the radius of the circle: ";
        std::cin >> radius;
        std::cout << "The perimeter of the circle is: " << 2 * 3.14159 * radius << std::endl;
        std::cout << "The area of the circle is: " << 3.14159 * radius * radius << std::endl;
    }

    return 0;
}