#include "Persona.h"

Person::Person(const char* FullName_) {
	FullName = new char[strlen(FullName_) + 1];
	memcpy(FullName, FullName_, strlen(FullName_) + 1);
}

Person::Person(const Person& other){
	FullName = new char[strlen(other.FullName) + 1];
	memcpy(FullName, other.FullName, strlen(other.FullName) + 1);
}

Person& Person::operator=(const Person& rhs) {
	if (this != &rhs) {
		delete[] FullName;
		FullName = new char[strlen(rhs.FullName) + 1];
	    memcpy(FullName, rhs.FullName, strlen(rhs.FullName) + 1);
	}
	return *this;
}

Person::~Person() {
	delete[] FullName;
	FullName = nullptr;
}

Person::Person(Person&& other)noexcept {
	FullName = new char[strlen(other.FullName) + 1];
	memcpy(FullName, other.FullName, strlen(other.FullName) + 1);
	delete[] other.FullName;
	other.FullName = nullptr;
}

Person& Person::operator=(Person&& rhs)noexcept {
	if (this != &rhs) {
		delete[] FullName;
		FullName = new char[strlen(rhs.FullName) + 1];
		memcpy(FullName, rhs.FullName, strlen(rhs.FullName) + 1);
		delete[] rhs.FullName;
		rhs.FullName = nullptr;
	}
	return *this;
}

void Person::set_name(const char* name) {
	delete[]FullName;
	FullName = new char[strlen(name) + 1];
	memcpy(FullName, name, strlen(name) + 1);
}

const char* Person::get_name() {
	return FullName;
}

std::ostream& operator<<(std::ostream& out,const Person& it) {
	return out << "Name: " << it.FullName<<'\n';
}