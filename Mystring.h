#pragma once
class MyString {
private:
    char* str;
public:
    MyString();
    MyString(const char* s);
    MyString(const MyString& other);
    ~MyString();
    bool isEmpty() const;
    const char* c_str() const;
    int len() const;
    void reverse();
    void erase();
    void replace(int pos, int len, const char* new_str);
    char at(int index) const;
};
