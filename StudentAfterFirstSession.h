#pragma once
#include "Student.h"

class StudentAfterFirstSession : public Student {
protected:
    int grades[4]; 

public:
    StudentAfterFirstSession(const char*, int,const char*, const int);
    StudentAfterFirstSession(const StudentAfterFirstSession&);
    StudentAfterFirstSession& operator=(const StudentAfterFirstSession&);
    ~StudentAfterFirstSession();

    
    int get_grade(int) const;
    void set_grade(int, int);

    
    double average() const override;

    friend std::ostream& operator<<(std::ostream& , const StudentAfterFirstSession&);
};