//
// Created by Milena on 27.02.2026.
//

#include "Aspirant.h"
#include <iostream>
using namespace std;

Aspirant::Aspirant() : Student(), nameKandidantWork() {}

Aspirant::Aspirant(const MyString& work, const MyString& n, const MyString& s, const MyString& v, int a) : nameKandidantWork(work), Student(n, s, v, a) {}

void Aspirant::Show() const {
        Student::Show();
        cout << "Тема кандидатской работы: " << nameKandidantWork << endl;
}