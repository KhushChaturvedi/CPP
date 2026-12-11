#include <iostream>
#include <string>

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

    return 0;

}