#pragma once

#include<vector>
#include<string>
#include<iostream>
#include<ios>
#include<limits>

class TaskManagement{

    // vector to store tasks
    std::vector<std::string> tasks;

    // Integer vectors to store deadlines
    std::vector<int> days, months, years;

    public:
    // user_choice function-
    std::string user_choice(int choice);

    // validate_date function
    bool validate_date(int day, int month, int year);

    void add_task();

    void delete_task(int task_number);

    void display_tasks();
};