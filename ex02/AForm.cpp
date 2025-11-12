#include "AForm.hpp"
#include "Bureaucrat.hpp"

/*OCF requirements*/

AForm::AForm(const std::string& name, int signGrade, int execGrade) : name(name), isSigned(false), signGrade(signGrade), execGrade(execGrade)
{
    if (signGrade < 1 || execGrade < 1)
        throw GradeTooHighException();
    if (signGrade > 150 || execGrade > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm& other) : name(other.name), isSigned(other.isSigned), signGrade(other.signGrade), execGrade(other.execGrade){}

AForm& AForm::operator=(const AForm& other)
{
    if(this != &other)
        this->isSigned = other.isSigned;
    return(*this);
}

AForm::~AForm(){}

/*getters*/
std::string AForm::getName() const 
{ 
    return (name);
}

bool AForm::getIsSigned() const
{
    return (isSigned);
}

int AForm::getSignGrade() const
{
    return(signGrade);
}

int AForm::getExecGrade() const
{
    return (execGrade);
}

void AForm::beSigned(const Bureaucrat& bureaucrat)
{
    if(isSigned)
    {
        std::cout << bureaucrat.getName() << " couldn't sign " << name << " because it is already signed!" << std::endl;
        return;
    }
    if(bureaucrat.getGrade() > signGrade)
        throw GradeTooLowException();
    isSigned = true;
    std::cout << bureaucrat.getName() << " successfully signed " << name << "." << std::endl;
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return("Error: Form grade too high!");
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return("Error: Form grade too low!");
}

const char* AForm::FormNotSignedException::what() const throw() 
{
    return "Error: Form is not signed!";
}

std::ostream& operator<<(std::ostream& out, const AForm& form)
{
    out << "Form: " << form.getName() << ". Required signed grade: " << form.getSignGrade() << ". Required exec grade: " << form.getExecGrade() << ". Signed: " <<(form.getIsSigned() ? "Yes" : "No");
    return (out);
}