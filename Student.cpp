//
// Created by Milena on 27.02.2026.
//

#include "Student.h"
#include <iostream>
using namespace std;

Student::Student() : name(""), surname(""), vuz(""), age(0) {}

Student::Student(const MyString& n, const MyString& s, const MyString& v, int a)
    : name(n), surname(s), vuz(v) {
    setAge(a);
}

void Student::Show() const {
    cout << "Имя: " << name
         << ", Фамилия: " << surname
         << ", Вуз: " << vuz
         << ", Возраст: " << age << endl;
}
void Student::setAge(int a) {
    if (a >= 0)
        age = a;
}

int Student::getAge() const {
    return age;
}