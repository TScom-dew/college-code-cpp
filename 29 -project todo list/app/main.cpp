// #include "include/logic.h"
#include "logic.h"

int main() {

    TaskManagement runprogram;

    std::cout << "\nWelcome to the To-Do List Application!\n\n";

    while (true) {
        std::cout << "Choose one operation:\n";
        std::cout << "1. Add Task\n";
        std::cout << "2. Delete Task\n";
        std::cout << "3. Display Tasks\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter your choice: ";

        int choice=0;
        std::cin >> choice;

        if(std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        std::string result = runprogram.user_choice(choice);
        if (result == "Exiting application. Goodbye!") {
            std::cout << result << std::endl;
            break;
        }
    }
    return 0;
}