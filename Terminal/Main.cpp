#include <iostream>

int main() {

    // \t = tab character, \n = new line character, \\ = backslash character

    // int age = 0;
    // std::cout << "Enter your age: ";
    // std::cin >> age;

    // std::cout << "You are " << age << " years old.\n";

    { // Show user's name
        std::string name;

        std::cout << "Enter your name: ";
        std::cin >> name;

        std::cout << "Hello, my name is " << name << " and I'm learning C++!\n";
    }

    { // Show variable value changing
        int value = 5;
        std::cout << "The value is: " << value << "\n";

        value = 10;
        std::cout << "The value is now: " << value << "\n";
    }

    { // Show user-entered number
        int number = 0;
        
        std::cout << "Enter a number: ";
        std::cin >> number;

        std::cout << "You entered: " << number << "\n";
    }

    { // Show user's age and height
        int age = 0;
        float height = 0.0f;

        std::cout << "Enter your age: ";
        std::cin >> age;

        std::cout << "Enter your height (in meters): ";
        std::cin >> height;

        std::cout << "You are " << age << " years old and " << height << " meters tall.\n";
    }

    { // Show two user-entered numbers in a single line
        int value1 = 0;
        int value2 = 0;

        std::cout << "Enter the first number: ";
        std::cin >> value1;

        std::cout << "Enter the second number: ";
        std::cin >> value2;

        std::cout << "Value 1: " << value1 << "\n" << "Value 2: " << value2 << "\n";
    }


    return 0;
}