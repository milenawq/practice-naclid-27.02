//
// Created by Milena on 27.02.2026.
//

#ifndef PRACTICE_NACLID_27_02_ASPIRANT_H
#define PRACTICE_NACLID_27_02_ASPIRANT_H
#include "MyString.h"
#include "Student.h"

class Aspirant : public Student {
private:
    MyString nameKandidantWork;

public:
    Aspirant();
    Aspirant(const MyString& work, const MyString& n, const MyString& s, const MyString& v, int a);

    void Show() const;


};
#endif //PRACTICE_NACLID_27_02_ASPIRANT_H