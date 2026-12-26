#pragma once
#include "StudentAfterFirstSession.h"

class StudentAfterSecondSession : public StudentAfterFirstSession {
protected:
    int grades2[5]; 

public:
    StudentAfterSecondSession(const char*, int, const char*, const int*, const int*);
    StudentAfterSecondSession(const StudentAfterSecondSession& );
    StudentAfterSecondSession& operator=(const StudentAfterSecondSession&);
    ~StudentAfterSecondSession();

    int get_grade2(int) const;
    void set_grade2(int, int);

    double average() const override;

    friend std::ostream& operator<<(std::ostream&,const StudentAfterSecondSession&);
};