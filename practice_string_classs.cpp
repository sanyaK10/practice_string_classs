#include <iostream>
#include "MyString.h"
using namespace std;

int main() {
    MyString s1("Hello");
    MyString s2 = s1;
    s2[0] = 'Y';
    cout << s1.c_str() << "\n";
    cout<< s2.c_str() << "\n";
    MyString s3;
    s3 = s1;
    s3[0] = 'W';
    cout << s1.c_str() << "\n";
    cout << s3.c_str() << "\n";
}