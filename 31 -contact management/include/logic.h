#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <limits>


class  contactManager{

    private:
        std::vector<std::string> names;
        std::vector<std::string> phones;

        // private:
        //funcntion to operate
        // Mock the actual contact management functions
        void add_contact();

        void view_contacts();

        void search_contact();

        void update_contact();

        void delete_contact();


    public:
        void userChoice(std::string choice);
};