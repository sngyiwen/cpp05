#include "Bureaucrat.hpp"
#include "AForm.hpp"

/*<---- OCF requirements---->*/
Bureaucrat::Bureaucrat() : name("Default"), grade(150) {} //default constructor

Bureaucrat::Bureaucrat(const std::string& name, int grade) : name(name), grade(grade)//parameterized constructor
{
    if(grade < 1)
        throw GradeTooHighException();
    if(grade > 150)
        throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade){}//copy constructor

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other) //copy assignment operator
{
    if(this != &other)
        this->grade = other.grade;
    return(*this);
}

Bureaucrat::~Bureaucrat(){}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
    return("Error: Grade too high!");
}

const char* Bureaucrat::GradeTooLowException::what() const throw() 
{
    return("Error: Grade too low!");
}

std::string Bureaucrat::getName() const
{
    return (name);
}

int Bureaucrat::getGrade() const
{
    return (grade);
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& official)
{
    out << official.getName() << ", bureaucrat grade " << official.getGrade();
    return (out);
}

void Bureaucrat::incrementGrade()
{
    if (grade - 1 < 1)
        throw GradeTooHighException();

    grade--;
}

void Bureaucrat::decrementGrade()
{
    if (grade + 1 > 150)
        throw GradeTooLowException();
    grade++;
}

void Bureaucrat::signForm(AForm& form)
{
    try
    {
        form.beSigned(*this);
    } catch (std::exception& e) {
        std::cout << name << " cannot sign " << form.getName() << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::execute(AForm const & form) const
{
    try
    {
        form.execute(*this);
        std::cout << getName() << " successfully executed the " << form.getName() <<"!"<<std::endl;
    } 
    catch (std::exception &e) 
    {
        std::cerr << getName() << " could not execute " << form.getName() << " because " << e.what() << std::endl;
    }

}