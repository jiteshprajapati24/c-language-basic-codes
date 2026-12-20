#include <iostream>

class MyClass {
private:
    int value;

public:
    MyClass(int val) : value(val) {}

    // Declare the friend function
    friend MyClass operator-(const MyClass& obj1, const MyClass& obj2);

    void display() {
        std::cout << "Value: " << value << std::endl;
    }
};

// Define the friend function to overload the minus operator
MyClass operator-(const MyClass& obj1, const MyClass& obj2) {
    // Create a new object and subtract the values
    MyClass result(obj1.value - obj2.value);
    return result;
}

int main() {
    MyClass obj1(10);
    MyClass obj2(5);

    MyClass result = obj1 - obj2; // Using the overloaded operator

    std::cout << "Result after subtraction:" << std::endl;
    result.display();

    return 0;
}
