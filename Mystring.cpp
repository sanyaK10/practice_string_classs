#include "MyString.h"
#include <iostream>
#include <cstring>
using namespace std;

MyString::MyString() {
    str = new char[1];
    str[0] = '\0';
}

MyString::MyString(const char* s) {
    size_t len = strlen(s) + 1;
    str = new char[len];
    strcpy_s(str, len, s);
}

MyString::MyString(const MyString& other) {
    size_t len = strlen(other.str) + 1;
    str = new char[len];
    strcpy_s(str, len, other.str);
}

MyString& MyString::operator=(const MyString& other) {
    if (this == &other)
        return *this;
    delete[] str;
    size_t len = strlen(other.str) + 1;
    str = new char[len];
    strcpy_s(str, len, other.str);
    return *this;
}

MyString::MyString(MyString&& other) {
    str = other.str;
    other.str = nullptr;
}

MyString& MyString::operator=(MyString&& other) {
    if (this == &other)
        return *this;
    delete[] str;
    str = other.str;
    other.str = nullptr;
    return *this;
}

MyString::~MyString() {
    delete[] str;
}

bool MyString::isEmpty() const {
    return str == nullptr || strlen(str) == 0;
}

const char* MyString::c_str() const {
    return str == nullptr ? "" : str;
}

int MyString::len() const {
    if (str == nullptr)
        return 0;

    return strlen(str);
}

void MyString::reverse() {
    if (str == nullptr)
        return;
    int size = strlen(str);
    for (int i = 0; i < size / 2; i++) {
        char temp = str[i];
        str[i] = str[size - 1 - i];
        str[size - 1 - i] = temp;
    }
}

void MyString::erase() {
    if (str != nullptr)
        str[0] = '\0';
}

void MyString::replace(int pos, int len, const char* new_str) {
    if (str == nullptr)
        return;
    int size = strlen(str);
    if (pos < 0 || pos > size || len < 0)
        return;
    if (len > size - pos)
        len = size - pos;
    int new_len = strlen(new_str);
    int result_len = size - len + new_len;
    char* temp = new char[result_len + 1];
    int j = 0;
    for (int i = 0; i < pos; i++)
        temp[j++] = str[i];
    for (int i = 0; i < new_len; i++)
        temp[j++] = new_str[i];
    for (int i = pos + len; i < size; i++)
        temp[j++] = str[i];
    temp[j] = '\0';
    delete[] str;
    str = temp;
}

char MyString::at(int index) const {
    if (str == nullptr || index < 0 || index >= strlen(str))
        return '\0';
    return str[index];
}

bool MyString::operator==(const MyString& other) const {
    return strcmp(c_str(), other.c_str()) == 0;
}

bool MyString::operator!=(const MyString& other) const {
    return strcmp(c_str(), other.c_str()) != 0;
}

bool MyString::operator<(const MyString& other) const {
    return strcmp(c_str(), other.c_str()) < 0;
}

char& MyString::operator[](int index) {
    return str[index];
}

const char& MyString::operator[](int index) const {
    return str[index];
}