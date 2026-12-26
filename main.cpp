#include "Persona.h"
#include "Professor.h"
#include "Student.h"

int main() {
    uint16_t pointer = 0;
    std::vector<Student> students;
    std::vector<Professor> professors;

    std::cout << "What do you want to do?\n1)Enter a student\n2)Enter a professor\n3)Show the list of students\n4)Show the list of professors\n5)Finish the work\n";
    std::cin >> pointer;

    while (pointer != 5) {
        if (pointer > 5 || pointer < 1) {
            std::cout << "Your computer will blow up in 3 seconds";
            return 0;
        }

        if (pointer == 1) {
            char name[256];
            uint16_t course, group;
            std::cout << "Enter the name of student:\n";
            std::cin >> name;
            std::cout << "Enter the course:\n";
            std::cin >> course;
            std::cout << "Enter the group:\n";
            std::cin >> group;
            Student temp(name, course, group);
            students.push_back(temp);
        }

        if (pointer == 2) {
            char name[256];
            char department[256];
            std::cout << "Enter the name of professor:\n";
            std::cin >> name;
            std::cout << "Enter the department:\n";
            std::cin >> department;
            Professor temp(name, department);
            professors.push_back(temp);
        }

        if (pointer == 3) {
            std::cout << "Students:\n";
            if (students.empty()) {
                std::cout << "No students\n";
            }
            else {
                for (size_t i = 0; i < students.size(); ++i) {
                std::cout <<'\n' << i + 1 << ") Name: " << students[i].get_name() << '\n' << "Course: " << students[i].get_course() << '\n' << "Group: " << students[i].get_group() << '\n';
                }
            }
        }

        if (pointer == 4) {
            std::cout << "Professors:\n";
            if (professors.empty()) {
                std::cout << "No professors\n";
            }
            else {
                for (size_t i = 0; i < professors.size(); ++i) {
                std::cout <<'\n' << i + 1 << ") Name: " << professors[i].get_name() << '\n' << "Department: " << professors[i].get_dep() << '\n';
                }
            }
        }

        std::cout << "\nWhat do you want to do?\n1)Enter a student\n2)Enter a professor\n3)Show the list of students\n4)Show the list of professors\n5)Finish the work\n";
        std::cin >> pointer;
    }

    std::cout << "\nThank you for the work!\n";
    return 0;
}