#include "StudentAfterSecondSession.h"

StudentAfterSecondSession::StudentAfterSecondSession(const char* name_, int course_,const char* group_,const int grades_,const int grades2_): StudentAfterFirstSession(name_, course_, group_, grades_)
{
    for (int i = 0; i < 5; i++) {
        grades2[i] = grades2_[i];
    }
}

StudentAfterSecondSession::StudentAfterSecondSession(const StudentAfterSecondSession& other): StudentAfterFirstSession(other){
    for (int i = 0; i < 5; i++) {
        grades2[i] = other.grades2[i];
    }
}

StudentAfterSecondSession& StudentAfterSecondSession::operator=(const StudentAfterSecondSession& rhs) {
    if (this != &rhs) {
        StudentAfterFirstSession::operator=(rhs);
        for (int i = 0; i < 5; i++) {
            grades2[i] = rhs.grades2[i];
        }
    }
    return *this;
}

StudentAfterSecondSession::~StudentAfterSecondSession() {
}

int StudentAfterSecondSession::get_grade2(int index) const {
    return grades2[index];
}

void StudentAfterSecondSession::set_grade2(int index, int value) {
    grades2[index] = value;
}

double StudentAfterSecondSession::average() const {
    double sum = 0;
    for (int i = 0; i < 4; i++) {
        sum += grades[i];
    }
    for (int i = 0; i < 5; i++) {
        sum += grades2[i];
    }
    return sum / 9.0;
}

std::ostream& operator<<(std::ostream& out, const StudentAfterSecondSession& it) {
    out << static_cast<const StudentAfterFirstSession&>(it);
    out << "Grades after 2nd session: ";
    for (int i = 0; i < 5; i++) {
        out << it.grades2[i] << ' ';
    }
    out << '\n';
    return out;
}