#ifndef INTERN_HPP
#define INTERN_HPP

#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"

class Intern
{
    public:
        //default constructo
        Intern();
        
        //copy copnstructor
        Intern(const Intern& other);

        //copy assignment operator
        Intern& operator=(const Intern& other);
        
        //destructor
        ~Intern();

        // super power to create forms
        AForm* makeForm(const std::string &formName, const std::string &target);
};

#endif