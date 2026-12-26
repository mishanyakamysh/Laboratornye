#include "Professor.h"

Professor::Professor(const char* FullName_,const char* department_):Person(FullName_) {
	department = new char[strlen(department_) + 1];
	memcpy(department, department_, strlen(department_) + 1);
}

Professor::Professor(const Professor& other) :Person(other) {
	department = new char[strlen(other.department) + 1];
	memcpy(department, other.department, strlen(other.department) + 1);
}

Professor::~Professor() {
	//Person::~Person();ВЫЗОВ ДЕСТРУКТОРА ДЕТЕЙ ВЫЗЫВАЕТ ДЕСТРУКТОР РОДИТЕЛЕЙ
	delete[] department;
	department = nullptr;
}

Professor& Professor::operator=(const Professor& rhs)noexcept {
	if (this != &rhs) {
		Person::operator=(rhs);
		delete[] department;
		department = new char[strlen(rhs.department) + 1];
		memcpy(department, rhs.department, strlen(rhs.department) + 1);
	}
	return *this;
}

Professor::Professor(Professor&& other)noexcept :Person(other){
	department = new char[strlen(other.department) + 1];
	memcpy(department, other.department, strlen(other.department) + 1);
	delete[] other.department;
	other.department = nullptr;
}

Professor& Professor::operator=(Professor&& rhs)noexcept {
	if (this != &rhs) {
		Person::operator=(rhs);
		delete[] department;
		department = new char[strlen(rhs.department) + 1];
		memcpy(department, rhs.department, strlen(rhs.department) + 1);
		delete[] rhs.department;
		rhs.department = nullptr;
	}
	return *this;
}

void Professor::set_dep(const char* dep) {
	delete[] department;
	department = new char[strlen(dep) + 1];
	memcpy(department, dep, strlen(dep) + 1);
}

const char* Professor::get_dep() {
	return department;
}

std::ostream& operator<<(std::ostream& out, Professor& it) {
	out<<"Professor:\n" << reinterpret_cast<const Person&>(it) << "department: " << it.department;
	return out;
}
