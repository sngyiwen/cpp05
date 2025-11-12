#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <stdexcept>
#include "AForm.hpp"

class Bureaucrat 
{
    private:
        const std::string   name;
        int                 grade;
    
    public:
    /*OCF Functions*/
    Bureaucrat();
    Bureaucrat(const std::string& name, int grade);
    Bureaucrat(const Bureaucrat &other);
    Bureaucrat& operator=(const Bureaucrat& other);
    ~Bureaucrat();

    friend std::ostream& operator<<(std::ostream& out, const Bureaucrat& official); 

    class GradeTooHighException : public std::exception
    {
        public:
            const char* what() const throw();
    };

    class GradeTooLowException : public std::exception
    {
        public:
            const char* what() const throw();
    };

    std::string getName() const;
    int getGrade() const;
    
    void incrementGrade();
    void decrementGrade();

    void signForm(AForm& form);

    void execute(AForm const & form) const;


};

#endif
