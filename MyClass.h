#ifndef MYCLASS_H
#define MYCLASS_H

#include <string>

class MyClass {
private:
    std::string m_name;
    char m_male;
    int m_high;

public:
    MyClass();
    ~MyClass();

    void setDate(std::string name, char male, int high);
    void printa();
    void print();

    std::string getName() const { return m_name; }
    char getMale() const { return m_male; }
    int getHigh() const { return m_high; }
};

#endif // MYCLASS_H