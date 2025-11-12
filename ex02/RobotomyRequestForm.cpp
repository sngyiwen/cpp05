#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"
#include <iostream>

/* ---> OCF Requirements <--- */

//default constructor
RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72, 45), target("default")
{
    std::cout << "Default RobotomyRequestForm Called."<< std::endl;
}

//parameterized constructor
RobotomyRequestForm::RobotomyRequestForm(const std::string& target) : AForm("RobotomyRequestForm", 72, 45), target(target)
{
    std::cout << "Parameterized RobotomyRequestForm called for target " << target << " called" << std::endl;
}

// copy constructor
RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), target(other.target) {}

//copy asssignment constructor

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
    if(this != &other)
        this->target = other.target;
    std::cout << "RobotomyRequestForm copy assignement called.";
    return *this;
}

//destructor
RobotomyRequestForm::~RobotomyRequestForm()
{
    std::cout << "RobotomyRequestForm destructor called" <<std::endl;
}

//execute

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
    int harcore = 0;
    if (!getIsSigned())
        throw FormNotSignedException();
    if (executor.getGrade() > getExecGrade())
        throw GradeTooLowException();

    std::cout << "\n🦺🪛 Drilling noise. Drillllll... *DRILLL DRILL DRILL*" << std::endl;
    if (harcore != TRIGGER)
        std::srand(time(NULL));
    std::cout << "\033[33mThere is only 50% chance the robotomy will happen....\033[0m" << std::endl;
    if(std::rand() % 2 ==0)
        std::cout << "✅ \033[32m" << target << " has been robotomized successfully!\033[0m" << std::endl;
    else
        std:: cout << "❌ \033[31mThe robotomy has failed!\033[0m" << " We failed to robotomized "<< target << " even though ";
}

/*

Color	ANSI Code	Example Usage
Red 🔴	\033[31m	\033[31m[ERROR]\033[0m Message
Green 🟢	\033[32m	\033[32m[SUCCESS]\033[0m Message
Yellow 🟡	\033[33m	\033[33m[WARNING]\033[0m Message
Blue 🔵	\033[34m	\033[34m[INFO]\033[0m Message
Cyan 🟦	\033[36m	\033[36m[NOTICE]\033[0m Message
White ⚪	\033[37m	\033[37m[DEBUG]\033[0m Message
*/