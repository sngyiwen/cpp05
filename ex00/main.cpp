#include "Bureaucrat.hpp"

int main()
{
    /*--- Test as mandated by PDF ---*/
    /*--- Scenario 1: Testing normal creation and incrementing ---*/
    std::cout << "\n ------- 🇸🇬 Start of Bureaucrat Tests 🇸🇬 -------" <<std::endl;
    Bureaucrat high("Phillip Yeo", 1);
    try {
        std::cout << "\033[36mNeither Civil nor Servant. This is bureaucrat 1: \033[0m" << std::endl;
        std::cout << "🥸 " << high << std::endl;
        std::cout << "🏦 EDB increasing his grade..." << std::endl;
        high.incrementGrade();
    } catch (std::exception &e){
        std::cerr << "\033[31m" << e.what() << "\033[0m" << std::endl;
    }
    std::cout << "the bureaucrat " << high.getName() << "'s current grade is " << high.getGrade() << std::endl;
    std::cout << "--------------------------------------------------- \n" << std::endl;
    
    /*--- Scenario 2: Testing normal creation and decrementing ---*/
    std::cout << "\033[36mYoungest Perm-Sect ever. This is bureaucrat 2: \033[0m" << std::endl;
    Bureaucrat low("Ngiam Tong Dow", 150);
    try {
        std::cout << "🥸 " << low << std::endl;
        std::cout << "🏦 MOF decreasing his grade..." << std::endl;
        low.decrementGrade();
    } catch (std::exception &errMsg){
        std::cerr << "\033[31m" << errMsg.what() << "\033[0m" << std::endl;

    }
    std::cout << "the bureaucrat " << low.getName() << "'s current grade is " << low.getGrade() << std::endl;
    std::cout << "--------------------------------------------------- \n" << std::endl;

    /*--- Scenario 3: Testing creation with 'new', 'delete', incrementing and decrementing---*/
    std::cout << "\033[36mDynamic Bureaucrat. Young scholar. This is bureaucrat 3: \033[0m" << std::endl;
    Bureaucrat* DynamicBureaucrat = new Bureaucrat("dynamic bureacrat", 42);
    std::cout << *DynamicBureaucrat << std::endl;
    std::cout << "incrementing grade..." <<std::endl;
    DynamicBureaucrat -> incrementGrade();
    std::cout << *DynamicBureaucrat << std::endl;
    std::cout << "the bureaucrat " << DynamicBureaucrat->getName() << "'s current grade is " << DynamicBureaucrat->getGrade() << std::endl;

    std::cout << "deleting DynamicBureaucrat" << std::endl;
    delete DynamicBureaucrat;
    std::cout << "--------------------------------------------------- \n" << std::endl;

    /*--- Scenario 4: Testing copy constructor for Peter Ho---*/
    std::cout << "\033[36mconstructing Bureaucrat Peter Ho (copy constructor test). He is a good man. This is bureaucrat 4:\033[0m" << std::endl;
    Bureaucrat a("Peter", 125);
    std::cout << "🥸 " << a << std::endl;
    std::cout << "\033[36mCopying Peter to new Bureaucrat\033[0m" << std::endl;
    Bureaucrat b = a;
    std::cout << "🥸 " << b << std::endl;
    std::cout << "\033[36mDecrementing Copy Peter...\033[0m" << std::endl;
    b.decrementGrade();
    std::cout << "🥸 " << b << std::endl;
    std::cout << "\033[36mPrinting Original Peter...\033[0m" << std::endl;
    std::cout <<  a << std::endl;
    std::cout << "--------------------------------------------------- \n" << std::endl;

    /*--- Scenario 5: Testing copy constructor for Gary Ang using Bureaucrat copy(original)---*/
    std::cout << "\033[36mconstructing Bureaucrat Gary Ang ((Breaucrat Copy(Original) test), He was a ex-RASF man. This is bureaucrat 5: \033[0m" << std::endl;
    Bureaucrat original("Gary Ang", 42);
    std::cout << "🥸 " << original << std::endl;
    std::cout << "\033[36mCopying Gary to new copy Bureaucrat\033[0m" << std::endl;
    Bureaucrat copy(original);
    std::cout << "🥸 " << original << std::endl;
    std::cout << "\033[36mIncrementing Copy Gary Ang...\033[0m" << std::endl;
    copy.incrementGrade();
    std::cout << "🥸 " << copy << std::endl;
    std::cout << "\033[36mPrinting Original Gary Ang...\033[0m" << std::endl;
    std::cout <<  original << std::endl;
    std::cout << "--------------------------------------------------- \n" << std::endl;

    /*--- Scenario 6: Testing copy assignment operator for Sim Kee Boon using copy assignment operator---*/
    std::cout << "\033[36mconstructing Bureaucrat Sim Kee Boon (copy assignment operator test), One of the 8 immortals. This is bureaucrat 6: \033[0m" << std::endl;
    Bureaucrat immortal("Sim Kee Boon", 100);
    Bureaucrat temp("temp", 42);
    
    std::cout << "🥸 the original: " << immortal << std::endl;
    std::cout << "🥸 the temp: " << temp << std::endl;

    std::cout << "\033[36mCopying Original to temp Bureaucrat...\033[0m" << std::endl;
    temp = immortal;

    std::cout << "🥸 the original: " << immortal << std::endl;
    std::cout << "🥸 the temp (name should not change due to mandated const std::string name;): " << temp << std::endl;


    std::cout << "--------------------------------------------------- \n" << std::endl;

    /*--- Scenario 7: Multiple Increments & Decrements with a try & catch---*/
    
    std::cout << "\033[36mTesting multiple increments and decrements for Rajaratnam\033[0m" << std::endl;
    Bureaucrat Raja ("Rajaratnam", 125);
    std::cout << "\033[36mHe wrote the pledge. This is bureaucrat 7: \033[0m" << std::endl;
    std::cout << "🥸 " << Raja << std::endl;
    std::cout << "🏦 promoting Rajaratnam by 5 grade..." << std::endl;

    try
    {
        for (int i = 0; i < 5; i ++)
            Raja.incrementGrade();
    } catch (std::exception &errMsg){
        std::cerr << "\033[31m"<< errMsg.what() << "\033[0m" << std::endl;

    }
    std::cout << "Printing Rajaratnam's current grade..." << std::endl;
    std::cout << "🥸 " << Raja << std::endl;


    std::cout << "🏦 Demoting Rajaratnam by 5 grade..." << std::endl;

    try
    {
        for (int i = 0; i < 5; i ++)
            Raja.decrementGrade();
    } catch (std::exception &errMsg){
        std::cerr << "\033[31m"<< errMsg.what() << "\033[0m" << std::endl;

    }

    std::cout << "Printing Rajaratnam's current grade..." << std::endl;
    std::cout << "🥸 " << Raja << std::endl;
    std::cout << "--------------------------------------------------- \n" << std::endl;

    /*--- Scenario 8: Handling invalid grade at Creation---*/
    std::cout << "\033[36mCreating constructor with invalid grade 0 ...\033[0m" << std::endl;
    try
    {
        Bureaucrat invalid("Grade 0 too high", 0);
    } catch (std::exception &errMsg){
        std::cerr << "\033[31m" << errMsg.what() << "\033[0m" << std::endl;
    }

    std::cout << "\033[36mCreating constructor with invalid grade 199 ...\033[0m" << std::endl;
    try
    {
        Bureaucrat tooLow("Grade 199 too high", 199);
    } catch (std::exception &errMsg){
        std::cerr << "\033[31m" << errMsg.what() << "\033[0m" << std::endl;
    }

    std::cout << "-----------------------End of Test------------------- \n" << std::endl;

    return (0);
}
