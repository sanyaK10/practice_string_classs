#include <iostream>
#include "MyString.h"
using namespace std;
int main() {
    MyString s1("Hello");
    cout << "String: " << s1.c_str() << "\n";
    cout << "Length: " << s1.len() << "\n";
    cout << "Is empty: " << s1.isEmpty() << "\n";
    s1.reverse();
    cout << "Reversed: " << s1.c_str() << "\n";
    MyString s2(s1);
    cout << "Copied string: " << s2.c_str() << "\n";
}