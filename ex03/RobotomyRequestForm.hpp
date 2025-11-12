#ifndef  ROBOTOMYREQUESTFORM_HPP
#define  ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <cstdlib> //for rand()
#include <ctime> //for seeding time
#define TRIGGER 1

class RobotomyRequestForm : public AForm
{
    private:
        std::string target;
    
    public:
        //default constructor
        RobotomyRequestForm();

        //parameterized constructor
        RobotomyRequestForm(const std::string& target);
        
        //copy constructor
        RobotomyRequestForm(const RobotomyRequestForm& other);

        //copy assignment operator
        RobotomyRequestForm& operator=(const RobotomyRequestForm& other);
    
        //destructor
        virtual ~RobotomyRequestForm();

        //execute
        virtual void execute(Bureaucrat const & executor) const;
};

#endif