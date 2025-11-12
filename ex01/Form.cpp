#include "Form.hpp"
#include "Bureaucrat.hpp"

/*OCF requirements*/

Form::Form(const std::string& name, int signGrade, int execGrade) : name(name), isSigned(false), signGrade(signGrade), execGrade(execGrade)
{
    if (signGrade < 1 || execGrade < 1)
        throw GradeTooHighException();
    if (signGrade > 150 || execGrade > 150)
        throw GradeTooLowException();
}

Form::Form(const Form& other) : name(other.name), isSigned(other.isSigned), signGrade(other.signGrade), execGrade(other.execGrade){}

Form& Form::operator=(const Form& other)
{
    if(this != &other)
        this->isSigned = other.isSigned;
    return(*this);
}

Form::~Form(){}

/*getters*/
std::string Form::getName() const 
{ 
    return (name);
}

bool Form::getIsSigned() const
{
    return (isSigned);
}

int Form::getSignGrade() const
{
    return(signGrade);
}

int Form::getExecGrade() const
{
    return (execGrade);
}

void Form::beSigned(const Bureaucrat& bureaucrat)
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

const char* Form::GradeTooHighException::what() const throw()
{
    return("Error: Form grade too high!");
}

const char* Form::GradeTooLowException::what() const throw()
{
    return("Error: Form grade too low!");
}

std::ostream& operator<<(std::ostream& out, const Form& form)
{
    out << "Form: " << form.getName() << ". Required signed grade: " << form.getSignGrade() << ". Required exec grade: " << form.getExecGrade() << ". Signed: " <<(form.getIsSigned() ? "Yes" : "No");
    return (out);
}