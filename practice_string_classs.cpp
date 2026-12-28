#include <iostream>
#include "MyString.h"
using namespace std;

int main() {
    MyString s1("Hello");
    MyString s2("Hello");
    MyString s3("World");

    cout << (s1 == s2) << "\n";
    cout << (s1 != s3) << "\n";
    cout << (s1 < s3) << "\n";

    cout << s1[1] << "\n";

    s1[0] = 'Y';

    cout << s1.c_str() << "\n";
}