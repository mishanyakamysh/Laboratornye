#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <cstring>
class Person
{
protected:
	char* FullName;
public:
	Person(const char* = "unknown");
	Person(const Person&);
	Person& operator=(const Person&);
	~Person();
	Person(Person&&)noexcept;
	Person& operator=(Person&&)noexcept;
	void set_name(const char*);
	const char* get_name();

	friend std::ostream& operator<<(std::ostream&,const Person&);
};

