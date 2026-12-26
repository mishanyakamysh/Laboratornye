#pragma once
#include "Persona.h"
class Student : public Person
{
private:
	int course;
	int group;
public:
	Student(const char*,int, int);
	Student(const Student&);
	~Student();
	Student& operator=(const Student&);
	Student(Student&&)noexcept;
	Student& operator=(Student&&)noexcept;
	void set_course(int);
	int get_course();
	void set_group(int);
	int get_group();
	friend std::ostream& operator<<(std::ostream&, Student&);
};


