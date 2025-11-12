#include "PresidentialPardonForm.hpp"

//default constructor
PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5), target("default")
{
    std::cout << "PresidentialPardonForm default constructor called." << std::endl;
}

//parameterized constructor
PresidentialPardonForm::PresidentialPardonForm(const std::string& target) :  AForm("PresidentialPardonForm", 25, 5), target(target)
{
    std::cout << "Parameterized PresidentialPardonForm constructor called for target " << target << " called" << std::endl;
}

//copy constructor
PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other) : AForm(other), target(other.target)
{
    std::cout << "PresidentialPardonForm copy copnstructor called." << std::endl; 
}

//copy assignment operator
PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
    if (this != &other)
        this->target = other.target;
    std::cout << "PresidentialPardonForm copy assignement operator called." << std::endl;
    return *this;
}

//destructor
PresidentialPardonForm::~PresidentialPardonForm()
{
    std::cout << "PresidentialPardonForm destructor called." << std::endl;
}

//execute
void PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
    if (!getIsSigned())
        throw FormNotSignedException();
    if (executor.getGrade() > getExecGrade())
        throw GradeTooLowException();

    std::cout << target << " has been pardoned by Zaphod Beeblebrox. " << std::endl;
}
