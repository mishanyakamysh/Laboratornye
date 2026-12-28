#include "Student.h"

int Student::Id = 1;
int Student::recordBookId = 1;

Student::Student(const char* name_, int course_, const char* group_)
    : id(Id++), recordBook(recordBookId++)
{
    name = new char[strlen(name_) + 1];
    memcpy(name, name_, strlen(name_) + 1);

    group = new char[strlen(group_) + 1];
    memcpy(group, group_, strlen(group_) + 1);

    course = course_;
}

Student::Student(const Student& other)
    : id(other.id), recordBook(other.recordBook)
{
    name = new char[strlen(other.name) + 1];
    memcpy(name, other.name, strlen(other.name) + 1);

    group = new char[strlen(other.group) + 1];
    memcpy(group, other.group, strlen(other.group) + 1);

    course = other.course;
}

Student& Student::operator=(const Student& rhs) {
    if (this != &rhs) {
        delete[] name;
        delete[] group;

        name = new char[strlen(rhs.name) + 1];
        memcpy(name, rhs.name, strlen(rhs.name) + 1);

        group = new char[strlen(rhs.group) + 1];
        memcpy(group, rhs.group, strlen(rhs.group) + 1);

        course = rhs.course;
    }
    return *this;
}

Student::~Student() {
    delete[] name;
    delete[] group;
    name = nullptr;
    group = nullptr;
}

void Student::set_name(const char* name_) {
    delete[] name;
    name = new char[strlen(name_) + 1];
    memcpy(name, name_, strlen(name_) + 1);
}

const char* Student::get_name() const {
    return name;
}

void Student::set_course(int course_) {
    course = course_;
}

int Student::get_course() const {
    return course;
}

void Student::set_group(const char* group_) {
    delete[] group;
    group = new char[strlen(group_) + 1];
    memcpy(group, group_, strlen(group_) + 1);
}

const char* Student::get_group() const {
    return group;
}

int Student::get_id() const {
    return id;
}

int Student::get_recordBook() const {
    return recordBook;
}

std::ostream& operator<<(std::ostream& out, const Student& it) {
    return out << "ID: " << it.id<< "  Name: " << it.name<< "  Course: " << it.course<< "  Group: " << it.group<< "  RecordBook: " << it.recordBook<< '\n';
}