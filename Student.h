#pragma once
#include <iostream>
#include <cstring>

class Student {
protected:
    const int id;              
    char* name;                
    int course;                
    char* group;               
    const int recordBook;      
    static int Id;         
    static int recordBookId; 


public:
    
Student(const char*, int, const char*);
Student(const Student&);
Student& operator=(const Student&);
virtual ~Student();

    
Student() = delete;

void set_name(const char*);
void set_course(int);  
void set_group(const char*);

const char* get_name() const;
int get_course() const;
const char* get_group() const;
int get_id() const;
int get_recordBook()const;
virtual double average() const = 0;

friend std::ostream& operator<<(std::ostream&, const Student&);
};