#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"

class PresidentialPardonForm : public AForm
{
    private:
        std::string target;
    
    public:
        // default construtor
        PresidentialPardonForm();

        // parameterized construtor
        PresidentialPardonForm(const std::string& target);

        // copy constructor
        PresidentialPardonForm(const PresidentialPardonForm& other);

        // copy assignment operator
        PresidentialPardonForm& operator=(const PresidentialPardonForm& other);

        // destructor
        virtual ~PresidentialPardonForm();

        // execute
        virtual void execute(Bureaucrat const & executor) const;
};

#endif