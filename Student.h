//
// Created by Milena on 27.02.2026.
//

#ifndef PRACTICE_NACLID_27_02_STUDENT_H
#define PRACTICE_NACLID_27_02_STUDENT_H
#include "MyString.h"

class Student {
    private:
    int age;

    protected:
    MyString name;
    MyString surname;
    MyString vuz;

    public:
    Student();
    Student(const MyString& n, const MyString& s, const MyString& v, int a);
    void setAge(int a);
    int getAge() const;
    void Show() const;
};

#endif //PRACTICE_NACLID_27_02_STUDENT_H