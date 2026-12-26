#include "Student.h"

Student::Student(const char* FullName_,int course_, int group_):Person(FullName_),course(course_),group(group_) {}

Student::Student(const Student& other):Person(other),course(other.course),group(other.group){}

Student::~Student() {
	Person::~Person();
	course = 0;
	group = 0;
}

Student& Student::operator=(const Student& rhs) {
	if (this != &rhs) {
		Person::operator=(rhs);
		course = rhs.course;
		group = rhs.group;
	}
	return *this;
}

Student::Student(Student&& other)noexcept :Person(other), course(other.course), group(other.group) {
	other.course = 0;
	other.group = 0;
}

Student& Student::operator=(Student&& rhs)noexcept {
	if (this != &rhs) {
		Person::operator=(rhs);
		course = rhs.course;
		group = rhs.group;
		rhs.course = 0;
		rhs.group = 0;
	}
	return *this;
}

void Student::set_course(int course_) {
	course = course_;
}
int Student::get_course() {
	return course;
}

void Student::set_group(int group_) {
	group = group_;
}
int Student::get_group() {
	return group;
}

std::ostream& operator<<(std::ostream& out, Student& it) {
	out<< "Student:\n" << reinterpret_cast<const Person&>(it) << "course: " << it.course << '\n' << "group: " << it.group;
	return out;
}
