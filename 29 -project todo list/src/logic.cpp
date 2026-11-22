// #include "include/logic.h"
#include "logic.h"

std::string TaskManagement::user_choice(int choice){

    if (choice == 1) {
        add_task();
    } else if (choice == 2) {
        if(tasks.empty()){
            std::cout << "No tasks available.\n\n";
            return "";
        }

        display_tasks();

        int task_number = 0;
        std::cout << "Enter task number to delete: ";
        std::cin >> task_number;
        if(std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        delete_task(task_number);

    } else if (choice == 3) {
        display_tasks();
    } else if (choice == 4) {
        return "Exiting application. Goodbye!";
    } else {
        std::cout << "Invalid choice!\n\n";
    }
    return "";

}



bool TaskManagement::validate_date(int day, int month, int year) {
    if (year < 1900 || year > 2100){
        return false;
    }
    if (month < 1 || month > 12){
        return false;
    }
    
    int days_in_month;
    if (month == 2) {
        if((year % 400 == 0) || (year % 100 != 0 && year % 4 == 0)){
            days_in_month = 29;
        }else {
            days_in_month = 28;
        }
    }else if (month == 4 || month == 6 || month == 9 || month == 11) {
        days_in_month = 30;
    }else {
        days_in_month = 31;
    }

    return (day >= 1 && day <= days_in_month);
}



void TaskManagement::add_task() {
    std::string task_name;
    int day, month, year;
    
    std::cout << "Enter task name: ";
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin>>std::ws, task_name);
    //skip leading white space
    std::cout << "Enter deadline: \n";
    std::cout << "Enter day: ";
    std::cin >> day;
    std::cout << "Enter month: ";
    std::cin >> month;
    std::cout << "Enter year: ";
    std::cin >> year;

    if (std::cin.fail()) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid numeric input! Task not added.\n\n";
        return;
    }

    if (!validate_date(day, month, year)) {
        std::cout << "Invalid date! Task not added.\n\n";
        return;
    }

    tasks.push_back(task_name);
    days.push_back(day);
    months.push_back(month);
    years.push_back(year);
    std::cout << "Task added successfully!\n\n";
}


void TaskManagement::delete_task(int task_number) {
    int index = task_number - 1;
    // tasks.size() it returns unsigned int
    // and index is signed int  
    if (index >= 0 && static_cast<size_t>(index) < tasks.size()) {
        std::cout << "Task '" << tasks[static_cast<size_t>(index)] << "' deleted successfully!\n\n";
        tasks.erase(tasks.begin() + index);
        days.erase(days.begin() + index);
        months.erase(months.begin() + index);
        years.erase(years.begin() + index);
    } else {
        std::cout << "Invalid task number!\n\n";
    }
}


void TaskManagement::display_tasks() {
    if (tasks.empty()) {
        std::cout << "No tasks available.\n\n";
        return;
    }
    std::cout << "\nYour Tasks:\n";
    for (size_t i = 0; i < tasks.size(); ++i) {
        std::cout << i + 1 << ". " << tasks[i]
             << " - Deadline: " << (days[i] < 10 ? "0" : "") << days[i] << "-"
             << (months[i] < 10 ? "0" : "") << months[i] << "-"
             << years[i] << std::endl;
    }
    std::cout << std::endl;
}


