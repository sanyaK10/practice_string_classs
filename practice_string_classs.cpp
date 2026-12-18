#include <iostream>
#include "MyString.h"
using namespace std;

int main() {
    MyString s1("Hello World");
    cout << "String: " << s1.c_str() << "\n";
    cout << "Length: " << s1.len() << "\n";
    cout << "Character at index 1: " << s1.at(1) << "\n";
    s1.replace(6, 5, "C++");
    cout << "After replace: " << s1.c_str() << "\n";
    s1.reverse();
    cout << "Reversed: " << s1.c_str() << "\n";
    s1.erase();
    cout << "After erase: " << s1.c_str() << "\n";
}