#include "Mystring.h"
#include <iostream>
#include <cstring>
using namespace std;

// Конструктор за замовчуванням
MyString::MyString() {
    str = new char[1];
    str[0] = '\0';
}

// Конструктор з параметром
MyString::MyString(const char* s) {
    str = new char[strlen(s) + 1];
    strcpy(str, s);
}

// Конструктор копіювання
MyString::MyString(const MyString& other) {
    str = new char[strlen(other.str) + 1];
    strcpy(str, other.str);
}

// Деструктор
MyString::~MyString() {
    delete[] str;
}

// Перевірка на порожній рядок
bool MyString::isEmpty() const {
    return strlen(str) == 0;
}

// Повертає const char*
const char* MyString::c_str() const {
    return str;
}

// Повертає кількість символів
int MyString::len() const {
    return strlen(str);
}

// Перевертає рядок
void MyString::reverse() {
    int size = strlen(str);

    for (int i = 0; i < size / 2; i++) {
        char temp = str[i];
        str[i] = str[size - 1 - i];
        str[size - 1 - i] = temp;
    }
}