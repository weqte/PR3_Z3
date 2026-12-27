#include "MyClass.h"
#include <iostream>

using namespace std;

MyClass::MyClass() : m_name(""), m_male(' '), m_high(0) {}

MyClass::~MyClass() {}

void MyClass::setDate(std::string name, char male, int high) {
    m_name = name;
    m_male = male;
    m_high = high;
}

void MyClass::printa() {
    cout << "Введите имя: ";
    cin >> m_name;
    cout << "Введите пол(m/w): ";
    cin >> m_male;
    cout << "Введите рост(см): ";
    cin >> m_high;
}

void MyClass::print() {
    cout << "Информация о человеке: " << m_name << "/" << m_male << "/" << m_high << endl;
}