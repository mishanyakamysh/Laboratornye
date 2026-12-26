#pragma once
#include "Persona.h"
class Professor : public Person
{
private:
	char* department;
public:
	Professor(const char*,const char*);
	Professor(const Professor&);
	~Professor();
	Professor& operator=(const Professor&)noexcept;
	Professor(Professor&&)noexcept;
	Professor& operator=(Professor&&)noexcept;
	void set_dep(const char*);
	const char* get_dep();
	friend std::ostream& operator<<(std::ostream&, Professor&);
};

