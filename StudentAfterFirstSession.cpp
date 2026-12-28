#include "StudentAfterFirstSession.h"

StudentAfterFirstSession::StudentAfterFirstSession(const char* name_, int course_,const char* group_, const int grades_): Student(name_, course_, group_)
{
    for (int i = 0; i < 4; i++) {
        grades[i] = grades_[i];
    }
}

StudentAfterFirstSession::StudentAfterFirstSession(const StudentAfterFirstSession& other)
    : Student(other)
{
    for (int i = 0; i < 4; i++) {
        grades[i] = other.grades[i];
    }
}

StudentAfterFirstSession& StudentAfterFirstSession::operator=(const StudentAfterFirstSession& rhs) {
    if (this != &rhs) {
        Student::operator=(rhs);
        for (int i = 0; i < 4; i++) {
            grades[i] = rhs.grades[i];
        }
    }
    return *this;
}

StudentAfterFirstSession::~StudentAfterFirstSession() {
}

int StudentAfterFirstSession::get_grade(int index) const {
    return grades[index];
}

void StudentAfterFirstSession::set_grade(int index, int value) {
    grades[index] = value;
}

double StudentAfterFirstSession::average() const {
    double sum = 0;
    for (int i = 0; i < 4; i++) {
        sum += grades[i];
    }
    return sum / 4.0;
}

std::ostream& operator<<(std::ostream& out, const StudentAfterFirstSession& it) {
    out << static_cast<const Student&>(it);
    out << "Grades after 1st session: ";
    for (int i = 0; i < 4; i++) {
        out << it.grades[i] << ' ';
    }
    out << '\n';
    return out;
}