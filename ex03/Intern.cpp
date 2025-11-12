#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

//Function Pointer
AForm* createShruberryForm(std::string target) {return new ShrubberyCreationForm(target); }
AForm* createRobotomyRequestForm(std::string target) {return new RobotomyRequestForm(target); }
AForm* createPresidentialForm(std::string target) {return new PresidentialPardonForm(target); }

//Default constructor
Intern::Intern()
{
    std::cout << "Intern constructor called." << std::endl;
}


//Copy constructor
Intern::Intern(const Intern &other)
{
    (void)other;
    std::cout << "Intern copy contructor called." << std::endl;
}

//Copy addignment operator
Intern &Intern::operator=(const Intern &other)
{
    (void)other;
    std::cout << "Intern assignment operator called." << std::endl;
    return *this;
}

//destructor
Intern::~Intern()
{
    std::cout << "Intern destructor called." << std::endl;
}

//makeForm() functions

AForm* Intern::makeForm(const std::string &formName, const std::string &target)
{
    std::string formNames[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
    AForm* (*formCreators[3])(std::string) = {createShruberryForm, createRobotomyRequestForm, createPresidentialForm};

    for(int i = 0; i < 3; i++)
    {
        if(formNames[i] == formName)
        {
            std::cout << "intern creates " << formName << std::endl;
            return formCreators[i](target);
        }
    }
    std::cerr << "❌ \033[31m[ERROR] Form \"" << formName << "\" not found.\033[0m\n" << std::endl;
    return NULL;
}

//Red 🔴	\033[31m	\033[31m[ERROR]\033[0m Message
