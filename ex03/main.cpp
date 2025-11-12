#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

void testInternCreatesValidForm()
{
        std::cout << "\n🚀 \033[36m------- Testing Intern Creating Valid Forms -------\033[0m 🚀\n" << std::endl;

        Intern intern;

        AForm *shrubbery =intern.makeForm("shrubbery creation", "backyard");
        AForm *robotomy =intern.makeForm("robotomy request", "mad man");
        AForm *pardon =intern.makeForm("presidential pardon", "Amos Yuck");

        std::cout << *shrubbery << std::endl;
        std::cout << *robotomy << std::endl;
        std::cout << *pardon << std::endl;

        delete shrubbery;
        delete robotomy;         
        delete pardon;

        std::cout << "✅ \033[32mIntern successfully created all valid forms.\033[0m\n" << std::endl;
}

void testInernCreatesInvalidForm()
{
    std::cout << "\n🚀 \033[36m------- Testing Intern Handling Invalid Form -------\033[0m 🚀\n" << std::endl;
    Intern intern;
    
    AForm *invalidForm = intern.makeForm("sweep the floor", "janitor");

    if(!invalidForm)
    {
        std::cout << "✅ \033[32mIntern correctly failed to create an invalid form.\033[0m\n" << std::endl;
    }
    else
    {
        std::cerr << "❌ \033[32mIntern incorrectly created an invalid form!\033[0m\n" << std::endl;
        delete invalidForm;
    }
}

void testDynamicAllocation()
{
    std::cout << "\n🚀 \033[36m------- Testing Dynamic Bureaucrats & Forms -------\033[0m 🚀\n" << std::endl;
    Bureaucrat *ceo = new Bureaucrat("steve jobs", 3);
    Bureaucrat *designer = new Bureaucrat("jony ive", 145);

    AForm *shrubbery = new ShrubberyCreationForm("Apple at Cupertino");
    AForm *robotomy = new RobotomyRequestForm("Apple fanboy");
    AForm *pardon = new PresidentialPardonForm("Steve wozniak");


    std::cout << *ceo << std::endl;
    std::cout << *designer << std::endl;
    std::cout << *shrubbery << std::endl;
    std::cout << *robotomy << std::endl;
    std::cout << *pardon << std::endl;

    delete ceo;
    delete designer;
    delete shrubbery;
    delete robotomy;
    delete pardon;
    std::cout << "✅ \033[32mAll dynamically allocated objects successfully deleted!\033[0m\n" << std::endl;

}

void testSignFormMethod()
{
    std::cout << "\n🚀 \033[36m------- Testing Form Signing Methods -------\033[0m 🚀\n" << std::endl;

    Bureaucrat assistant("smol executive", 100);
    Bureaucrat manager("big manager", 30);

    AForm* contractlah = new ShrubberyCreationForm("office gadern");
    std::cout << "📝 Assistant tries to sign the form using beSigned() directly...\n";
    try
    {
        contractlah -> beSigned(assistant);
    } catch (std::exception &e) {
        std::cerr << "❌ " << e.what() << std::endl;
    }
    std::cout << "\n📝 Manager tries to sign using signForm()...\n";
    manager.signForm(*contractlah);
    std::cout << *contractlah << std::endl;

    delete contractlah;

}

void testInternCreatesAndExecutesForms() 
{
    std::cout << "\n🚀 \033[36m------- Testing Intern Creates & Bureaucrat Executes Forms -------\033[0m 🚀\n" << std::endl;

    Intern intern;

    Bureaucrat director("Managing Director", 5);
    Bureaucrat permsec ("permsec", 130);

    AForm *shrub = intern.makeForm("shrubbery creation" , "Company Garden");
    AForm *robo = intern.makeForm("robotomy request" , "random passerby");
    AForm *pardon = intern.makeForm("presidential pardon" , "edaward snowden");

    std::cout << *shrub << std::endl;
    std::cout << *robo << std::endl;
    std::cout << *pardon << std::endl;

    std::cout << "\n📜 \033[32mpeasant permsec tries to execute forms before signing...\033[0m" << std::endl;

    permsec.execute(*shrub);
    permsec.execute(*robo);
    permsec.execute(*pardon);

    std::cout << "\n📜 \033[32mdirector tries to sign forms before signing...\033[0m" << std::endl;
    director.signForm(*shrub);
    director.signForm(*robo);
    director.signForm(*pardon);

    std::cout << "\n📜 \033[32mdirector tries to execute forms before signing...\033[0m" << std::endl;
    director.execute(*shrub);
    director.execute(*robo);
    director.execute(*pardon);

    delete shrub;
    delete robo;
    delete pardon;
    std::cout << "✅ \033[32mForms were created, signed, and executed as expected.\033[0m\n" << std::endl;

}

int main() 
{
    testInternCreatesValidForm();
    testInernCreatesInvalidForm();
    testInternCreatesAndExecutesForms();


    std::cout << "\n🚀 \033[36m------- 🌳 Start of ShrubberyCreationForm Tests 🌳 ------- \033[0m🚀\n" << std::endl;

    try 
    {
        //Create Bureaucrat
        std::cout << "\033[34m[INFO]\033[0m 🧔🏾‍♂️  Creating Bureaucrat Director 1: Bilahari Kausikan.\033[0m" << std::endl;
        std::cout << "\033[34m[INFO]\033[0m 🧔🏻‍♂️  Creating Bureaucrat Intern 2: Tommy Koh.\033[0m" << std::endl;

        Bureaucrat Director("Bilahari Kausikan", 1);
        Bureaucrat Intern("Tommy Koh", 150);
        std::cout << Director << std::endl;
        std::cout << Intern << std::endl;

    
        //Create form
        std::cout << "\n\033[34m[INFO]\033[0m📜  Creating ShuberyForm\033[0m" << std::endl;
        ShrubberyCreationForm gardenForm("Garden");
        std::cout << gardenForm << "\n" <<std::endl;

        //execute unsigned form
        std::cout << "\033[34m[INFO]\033[0m intern Tommy Koh attempts to execute the unsigned form.\033[0m" << std::endl;
        try 
        {
              Intern.execute(gardenForm);  
        //    gardenForm.execute(Intern);
        } catch(std::exception &e) 
        {
            std::cerr << "❌ " << e.what() << std::endl;
        }

        std::cout << "\n" << std::endl;

        std::cout << "\033[34m[INFO]\033[0m intern Tommy Koh attempts to sign the unsigned form.\033[0m" << std::endl;
        try
        {
            Intern.signForm(gardenForm);
        } 
        catch (std::exception &e)
        {
            std::cerr << "❌ " << e.what() << std::endl;
        }

        std::cout << "\n" << std::endl;

        std::cout << "\033[34m[INFO]\033[0m 🧔🏾‍♂️  Bureaucrat Director will now sign form\033[0m" << std::endl;
        Director.signForm(gardenForm);

        std::cout << "\033[34m[INFO]\033[0m intern Tommy Koh attempts to execute the signed form.\033[0m" << std::endl;
        try
        {
        //  gardenForm.execute(Intern);
            Intern.execute(gardenForm);
        } catch(std::exception &e)
        {
            std::cerr << "❌ " << e.what() << std::endl;
        }

        std::cout << "\n" << std::endl;

        std::cout << "\033[34m[INFO]\033[0m 🧔🏾‍♂️  Bureaucrat Director will now execute signed form." << std::endl;
        Director.execute(gardenForm);
        //gardenForm.execute(Director);

    } catch (std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n" << std::endl;

    std::cout << "\n✅ \033[32mTest Completed. Check if 'Garden_shrubbery' file exists!\033[0m" << std::endl;
    std::cout << "✅ \033[32mTest Completed. run 'cat Garden_shrubbery' to look at the tree!\033[0m" << std::endl;
    std::cout << "\n🚀 ------- 🌳 End of ShrubbberryCreatioForm Tests 🌳 ------- 🚀\n" << std::endl;

    /*-----------------------------------------------------------------------------------------------------------------------------------*/

    {
        std::cout << "\n🚀 \033[36m------- 🤖 Start of Robotomy Tests 🤖 ------- \033[0m🚀\n" << std::endl;

        //create Bureaucrat
        std::cout << "\033[34m[INFO]\033[0m 🧔🏾‍♂️  Creating Bureaucrat Avenger Director: Tony Stark.\033[0m" << std::endl;
        std::cout << "\033[34m[INFO]\033[0m 🧔🏻‍♂️  Creating Bureaucrat Avenger Intern: Peter Parker.\033[0m" << std::endl;
    
        Bureaucrat ironman("Tony Stark", 1);
        Bureaucrat spiderman("Peter Parker", 150);
        std::cout << ironman << std::endl;
        std::cout << spiderman << std::endl;
    
        //Form Creation
        std::cout << "\n📜 Creating RobotomyRequestForm:" << std::endl;
        RobotomyRequestForm wizardForm("Dr Strange");
        std::cout << wizardForm << "\n" << std::endl;
    
    
        //get peter parker to sign
        std::cout << "\033[34m[INFO]\033[0mthe intern pete parker attempts to sign the unsign form." << std::endl;
        spiderman.signForm(wizardForm);

        std::cout << "\n" << std::endl;
    
        std::cout << "\033[34m[INFO]\033[0mthe intern pete parker attempts to execute the unsign form." << std::endl;
        spiderman.execute(wizardForm);
    
        std::cout << "\n" << std::endl;

        std::cout << "\033[34m[INFO]\033[0mthe director tony stark attempts to execute the unsign form." << std::endl;
        ironman.execute(wizardForm);
    
        std::cout << "\n" << std::endl;

        std::cout << "\033[34m[INFO]\033[0mthe director tony stark attempts to sign the unsign form." << std::endl;
        ironman.signForm(wizardForm);
    
        std::cout << "\n" << std::endl;

        std::cout << "\033[34m[INFO]\033[0mthe director tony stark attempts to execute the signed form." << std::endl;
        int hardcore = 0;

        if (hardcore == TRIGGER)
        {
            std::srand(time(NULL));
            for (int i = 0; i < 10; i++)
                ironman.execute(wizardForm);
        }
        else
            ironman.execute(wizardForm);
        std::cout << "\n✅ \033[32mTest Completed. Remember: There is only a 50% chance that robotomy had hapoened!\n\033[0m" << std::endl;
    }
    std::cout << "🚀------- 🤖 End of Robotomy Tests 🤖 -------🚀\n" << std::endl;
   

    /*-----------------------------------------------------------------------------------------------------------------------------------*/

    {
        std::cout << "\n🚀 \033[36m------- 🤖 Start of PresidentialPardonForm Tests 🤖 ------- \033[0m🚀\n" << std::endl;

        //Create Bureaucrat
        std::cout << "\033[34m[INFO]\033[0m 🧔🏾‍♂️  Creating Bureaucrat Director 1: Halimah Yaccob.\033[0m" << std::endl;
        std::cout << "\033[34m[INFO]\033[0m 🧔🏻‍♂️  Creating Civilian moe teacher 2: Jack.\n\033[0m" << std::endl;
        
        Bureaucrat president("Halimah Yaccob", 5);
        Bureaucrat moeTeacher("Jack", 150);
        std::cout << president << std::endl;
        std::cout << moeTeacher << std::endl;
        
        std::cout << "\n📜 Creating Presidential Pardon Form:" << std::endl;
        PresidentialPardonForm pardonForm("Amos Yee");
        std::cout << pardonForm << "\n" << std::endl; 
        
        std::cout << "\033[34m[INFO]\033[0mThe moeTeacher Jack attempts to sign the unsign form." << std::endl;
        moeTeacher.signForm(pardonForm);

        std::cout << "\n" << std::endl;

        std::cout << "\033[34m[INFO]\033[0mThe moeTeacher Jack attempts to execute the unsign form." << std::endl;
        moeTeacher.execute(pardonForm);

        std::cout << "\n" << std::endl;
    
        std::cout << "\033[34m[INFO]\033[0mThe President attempts to execute the unsign form." << std::endl;
        president.execute(pardonForm);

        std::cout << "\n" << std::endl;
    
        std::cout << "\033[34m[INFO]\033[0mThe President attempts to sign the unsign form." << std::endl;
        president.signForm(pardonForm);

        std::cout << "\n" << std::endl;
    
        std::cout << "\033[34m[INFO]\033[0mThe President attempts to execute the signed form." << std::endl;
        president.execute(pardonForm);
        std::cout << "\n" << std::endl;
    }
   
    std::cout << "\n🚀 \033[36m------- 🤖 End of PresidentialPardonForm Tests 🤖 ------- \033[0m🚀\n" << std::endl;
    std::cout << "\n \033[36m-------  Additional Tests  ------- \033[0m\n" << std::endl;
    testDynamicAllocation();
    testSignFormMethod();
    std::cout << "\n🚀 \033[36m------- END OF TEST ------- \033[0m🚀\n" << std::endl;

    return 0;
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