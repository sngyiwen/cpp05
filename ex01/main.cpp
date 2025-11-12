#include "Bureaucrat.hpp"
#include "Form.hpp"

int main ()
{
    //test 1: succesfully sign form with sufficient grade
    std::cout << "\n ------- 🇸🇬 Start of Bureaucrat Tests 🇸🇬 -------" <<std::endl;
    try
    {
        Bureaucrat president("SR Nathan", 40);
        std::cout << "\033[36mExpert Negotiator This is bureaucrat 1: \033[0m" << std::endl;
        std::cout << "🥸 " << president << std::endl;

        std::cout << "printing form status..." << std::endl;
        Form contract("Social Contract", 40, 30);
        std::cout << contract << std::endl;

        president.signForm(contract);
        std::cout << "📜 Form current signed status: " << (contract.getIsSigned() ? "Yes" : "No") << std::endl;


    } catch(std::exception& e){
     
        std::cerr << e.what() << std::endl;
    }
    std::cout << "\n" <<std::endl;
    //test 2: failed to sign form due to insufficient grade
    try 
    {
        Bureaucrat general("Ng Chee Khern", 150);
        std::cout << "\033[36mOne of the Ng brothers. This is bureaucrat 2: \033[0m" << std::endl; 
        std::cout << "🥸 " << general << std::endl;

        std::cout << "printing form status..." << std::endl;
        Form scholarship("SAF Scholarship", 10, 10);
        std::cout << scholarship << std::endl;

        general.signForm(scholarship);
        std::cout << "📜 Form current signed status: " << (scholarship.getIsSigned() ? "Yes" : "No") << std::endl;

    }catch(std::exception& e){
        std::cerr << e.what() << std::endl;
    }

    std::cout << "\n" <<std::endl;
    //test 3: signing an already signed form
    try{
        Bureaucrat managingDirector("Ng Yat Chung", 10);
        std::cout << "\033[36mEx Chief of Defence. This is bureaucrat 3: \033[0m" << std::endl;
        std::cout << "🥸 " << managingDirector << std::endl;

        std::cout << "printing form status..." << std::endl;
        Form salesContract("NOL Sale Contract", 50, 10);
        std::cout << salesContract << std::endl;

        managingDirector.signForm(salesContract);
        std::cout << "📜 Form current signed status: " << (salesContract.getIsSigned() ? "Yes" : "No") << std::endl;
        
        std::cout << "\033[36mSecond attempt at signing the signed contract: \033[0m" << std::endl;
        managingDirector.signForm(salesContract);
        std::cout << "📜 Form current signed status: " << (salesContract.getIsSigned() ? "Yes" : "No") << std::endl;
    }catch(std::exception& e){
        std::cerr << e.what() << std::endl;
    }
    std::cout << "\n" <<std::endl;

    //test 4: constructiong forms with invalid grade
    std::cout << "\n ------- \033[36mTests for constructing invalid forms\033[0m -------" <<std::endl;
    try
    {
        Form invalidHighForm("Invalid high form", -10, 50);
    }
    catch(std::exception& e){
        std::cerr << "Error while creating form: " << e.what() << std::endl;
    }

    try
    {
        Form invalidLowForm ("Invalid low form", 200, 50);
    } catch(std::exception& e){
        std::cerr << "Error while creating form: " << e.what() << std::endl;
    }
    //test 5: constructing Bureaucrat and Form Dynamically
    std::cout << "\n ------- \033[36mTests for construting Bureaucrat and Forms dynamically. Signing Form dynamically too.\033[0m -------" <<std::endl;
    Bureaucrat *permSec = new Bureaucrat("Permanent Secretary of Ministry of Environment", 1);
    Form *envContract = new Form("Contract to plant more trees", 40, 30);

    std::cout << *permSec << std::endl;
    std::cout << *envContract << std::endl;

    permSec->signForm(*envContract);
    std::cout << "📜 Form current signed status: " << (envContract->getIsSigned() ? "Yes" : "No") << std::endl; 

    delete permSec;
    delete envContract;
    std::cout << "\n✅ Objects deleted successfully." <<std::endl;

    //test 6: Signing a form dynamically and try-catching error
    std::cout << "\n ------- \033[36mSigning a form dynamically and try-catching error\033[0m -------" <<std::endl;
    Bureaucrat *dpm = new Bureaucrat("Teo Chee Hien", 145);
    Bureaucrat *pm = new Bureaucrat("Lee Hsien Loong", 1);
    Form *landLease = new Form("Lease to buy land", 140, 100);   

    std::cout << *dpm << std::endl;
    std::cout << *pm << std::endl;
    std::cout << *landLease << std::endl;

    std::cout << "\n ------- \033[36mDPM tries to sign landlease\033[0m -------" <<std::endl;
    try{
        dpm->signForm(*landLease);
    }catch(std::exception& e){
        std::cerr << dpm->getName() << " couldn't sign " << landLease->getName()<< ": " << e.what() <<std::endl;
    }

    std::cout << "\n ------- \033[36mPM, the boss, tries to sign landlease\033[0m -------" <<std::endl;
    try{
        pm->signForm(*landLease);
    }catch(std::exception& e){
            std::cerr << pm->getName() << " couldn't sign " << landLease->getName() << ": " << e.what() <<std::endl;

    }
    
    std::cout << "📜 Form current signed status: " << (landLease->getIsSigned() ? "Yes" : "No") << std::endl; 

    delete dpm;
    delete pm;
    delete landLease;
    std::cout << "\n✅ Objects deleted successfully." <<std::endl;

    // --- Testing Dynamic Forms with Invalid Grades
    std::cout << "\n ------- \033[36mTesting forms with invalid grade\033[0m -------" <<std::endl;
    Form *dynamicInvalidForm = NULL;

    try{
        dynamicInvalidForm = new Form("Invalid Form", 160, 145);        
    }catch(std::exception& e){
        std::cerr << "Error creating form: " << e.what() << std::endl;
    }
    try{
        dynamicInvalidForm = new Form("Another Invalid Form", 145, 160);        

    }catch(std::exception& e){
        std::cerr << "Error creating form: " << e.what() << std::endl;
    }

    if(dynamicInvalidForm)
        delete dynamicInvalidForm;
    std::cout << "\n✅ Objects deleted successfully." <<std::endl;


    // --- Final test: Memory management
    std::cout << "\n ------- \033[36mMemory management test\033[0m -------" <<std::endl;
    Bureaucrat *officer = new Bureaucrat("officer", 50);
    Form *doc = new Form("some SAF document", 45, 20);

    std::cout << *officer << std::endl;
    std::cout << *doc << std::endl;

    delete officer;
    delete doc;
    std::cout << "\n✅ Objects deleted successfully." <<std::endl;

    std::cout << "\n ------- 🇸🇬 End of Tests 🇸🇬 -------" <<std::endl;

    return (0);
}