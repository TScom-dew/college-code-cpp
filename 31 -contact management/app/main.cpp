#include "logic.h"
#include<windows.h>

int main()
{

    system("cls");
    // main object of class
    contactManager run;
    system("color 0F");
    std::cout << "\n======================================\n";
    std::cout << "====== WELCOME TO CONTACT MANAGER ====\n";
    std::cout << "======================================\n\n";
    // system("color 0E");

    while (true)
    {

        // Switch Windows console output to UTF-8
        SetConsoleOutputCP(CP_UTF8);
        std::cout << "\u260F"; // Prints ☏

        std::cout << "  Contact Manager Menu:" << std::endl;
        std::cout << "1. Add a Contact" << std::endl;
        std::cout << "2. View Contacts" << std::endl;
        std::cout << "3. Search for a Contact" << std::endl;
        std::cout << "4. Update a Contact" << std::endl;
        std::cout << "5. Delete a Contact" << std::endl;
        std::cout << "6. Exit" << std::endl;

        std::cout << "Choose an option (1-6): ";
        std::string choice;
        std::getline(std::cin, choice);

        if (choice == "6")
        {
            std::cout << "Goodbye!" << std::endl;
            break; // exit loop
        }

        run.userChoice(choice);
    }

    return 0;
}
