#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <fstream>

class ShrubberyCreationForm :  public AForm
{
    private:
        std::string target;

    public:
        //default constructor
        ShrubberyCreationForm();

        //parameterized construtor
        ShrubberyCreationForm(const std::string& target);
        
        //copy constructor
        ShrubberyCreationForm(const ShrubberyCreationForm& other);
        
        //copy assignment operator
        ShrubberyCreationForm& operator=(const ShrubberyCreationForm& other);

        //destructor
        virtual ~ShrubberyCreationForm();
    
        virtual void execute(Bureaucrat const & executor) const;
};

#endif