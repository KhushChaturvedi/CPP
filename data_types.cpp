#include <iostream>
#include <string>
#include <climits>
#include <typeinfo>

int main() {

    int age = 22;
    std::cout << "Age " << age << '\n';

    long long worldPopulation = 8000000000LL;
    std::cout << "World Population " << worldPopulation << '\n';

    double price = 99.99;
    std::cout << "Price is " << price << '\n';

    float temprature = 34.6f; //the f represents float, not what you think
    std::cout << "Temprature is " << temprature << '\n';

    char grade = 'A';
    std::cout << "Grade : " << grade << '\n';
    std::cout << "ASCII value of your grade " << int(grade) << '\n';

    bool isStudent = true;
    std::cout << "Is Student ?? " << isStudent << '\n';

    std::string name = "Joey";
    std::cout << "Name : " << name << '\n';
    std::cout << "Length of name : " << name.length() << '\n';
    std::cout << "First letter : " << name[0] << '\n';  


    std::cout << "size of int : " << sizeof(int) << " bytes" << '\n';
    std::cout << "size of long long : " << sizeof(long long) << " bytes" << '\n';
    std::cout << "size of double : " << sizeof(double) << " bytes" << '\n';
    std::cout << "size of char : " << sizeof(char) << " bytes" << '\n';
    std::cout << "size of bool : " << sizeof(bool) << " bytes" << '\n';

    // Part 2
    // overflow
    // c++ keeps the biggest int value in ready-made constant INT_MAX

    int biggest = INT_MAX;
    std::cout << "Biggest Int: " << biggest << '\n';

    int oneMore = INT_MAX + 1;
    std::cout << "One More added: " << oneMore << '\n';

    // multiplication trap
    // in this case the output should be 10 billion but actual output 
    // is Wrong: 1410065408, which is not 10 billion

    int a = 100000;
    int b = 100000;
    long long wrong = a * b;
    std::cout << "Wrong: " << wrong << '\n';

    // how to fix this issue -> Type casting
    long long right = (long long)a*b;
    std::cout << "Right: " << right << '\n';

    // const -> stands for constant - it locks the value
    const double pie = 3.14159;
    std::cout << "Pie: " << pie << '\n';

    // auto -> it tells compiler, look at the value and choose a suitable type

    auto x = 5;
    auto y = 4.5;
    auto z = 'A';

    std::cout << "Type of z: " << typeid(x).name() << '\n';
    std::cout << "Type of y: " << typeid(y).name() << '\n';
    std::cout << "Type of z: " << typeid(z).name() << '\n';

    // unsigned [no negative numbers] and implicit [c++ does by itself]
    
    unsigned int u = 4000000000U;
    std::cout << "Unsigned: " << u << '\n';

    unsigned int zero = 0;
    zero = zero - 1;
    std::cout << "0 - 1 as unsigned: " << zero << '\n';

    int num1 = 5;
    int num2 = 2;
    std::cout << "5 / 2 = " << num1 / num2 << '\n';
    std::cout << "5.0 / 2 = " << 5.0 / num2 << '\n';

    double result = num1 / num2;
    std::cout << "double result = 5 / 2: " << result << '\n';

    std::cout << "'A' + 1 = " << 'A' + 1 << '\n';

    return 0;

}

