#include <iostream>
#include <utility>
#include "MyString.h"
using namespace std;

int main() {
    MyString s1("Hello");
    MyString s2("World");
    cout << "Copy constructor:\n";
    MyString s3 = s1;
    cout << s3.c_str() << "\n";
    cout << "\nCopy assignment:\n";
    s2 = s1;
    cout << s2.c_str() << "\n";
    cout << "\nMove constructor:\n";
    MyString s4 = move(s1);
    cout << "s1: " << s1.c_str() << "\n";
    cout << "s4: " << s4.c_str() << "\n";
    cout << "\nMove assignment:\n";
    s2 = move(s3);
    cout << "s3: " << s3.c_str() << "\n";
    cout << "s2: " << s2.c_str() << "\n";
    cout << "\nOther operators:\n";
    cout << (s2 == s4) << "\n";
    cout << (s2 != s4) << "\n";
    cout << (s2 < s4) << "\n";
    cout << s4[1] << "\n";
    s4[0] = 'Y';
    cout << s4.c_str() << "\n";
}
