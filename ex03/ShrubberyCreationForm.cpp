#include "ShrubberyCreationForm.hpp"
#include <fstream>


/*---> OCF requirements <--- */

//Default Constructor
ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShruberryCreationForm", 145, 137), target("default")
{
    std::cout << "ShruberryCreationForm default constructor called." << std::endl;
}

//parameterized constructor
ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : AForm("ShrubberyCreationForm", 145, 137), target(target) 
{
    std::cout << "Parameterized ShrubberyCreationForm Constructor for target " << target << " called" << std::endl;
}

//copy constructor
ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), target(other.target) 
{
    std::cout << "ShruberryCreationForm copy constructor called." << std::endl;
}

//copy assignment operator
ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
    if(this != &other)
        this->target = other.target;
    std::cout << "ShruberryCreationForm copy assignement operator called." << std::endl;
    return *this;
}

//destructor
ShrubberyCreationForm::~ShrubberyCreationForm() 
{
    std::cout << "ShruberryCreationForm destructor called." << std::endl;

}

/*---> end of OCF requirements <---*/

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
    if(!getIsSigned())
        throw FormNotSignedException();
    if(executor.getGrade() > getExecGrade())
        throw GradeTooLowException();
    
    std::ofstream ofs((target + "_shrubbery").c_str());
    if(!ofs)
        throw std::runtime_error("Failed to open file");
    else
    {
        ofs << "         ccee88oo                  ccee88oo" << std::endl;
        ofs << "  C8O8O8Q8PoOb o8oo         C8O8O8Q8PoOb o8oo" << std::endl;
        ofs << " dOB69QO8PdUOpugoO9bD      dOB69QO8PdUOpugoO9bD" << std::endl;
        ofs << "CgggbU8OU qOp qOdoUOdcb   CgggbU8OU qOp qOdoUOdcb" << std::endl;
        ofs << "    6OuU  /p u gcoUodpP       6OuU   /p u gcoUodpP" << std::endl;
        ofs << "      \\\\//  /douUP            \\\\//  /douUP" << std::endl;
        ofs << "        \\\\////                  \\\\////" << std::endl;
        ofs << "         |||/\\\"                  |||/\\\" "<< std::endl;
        ofs << "         |||\\/                   |||\\/"<< std::endl;
        ofs << "         |||||                   |||||" << std::endl;
        ofs << "   .....//||||\\....        .....//||||\\...."<< std::endl;


        ofs.close();
    }
    std::cout << executor << " ,succesfully executed the ShrubberyCreationForm!" << std::endl;
}




