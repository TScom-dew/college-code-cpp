
#include "logic.h"


void contactManager::add_contact()
{
	std::string name, phone;
	std::cout << "Enter contact name: ";
	getline(std::cin, name);

	std::cout << "Enter phone number (10 digits): ";
	getline(std::cin, phone);
	// Validate name and phone length
	if (name.empty() || static_cast<int>(phone.size()) != 10)
	{
		std::cout << "Invalid input! Please enter a valid name and 10-digit phone number." << std::endl;
		return;
	}
	// Validate that all characters in phone are digits
	for (int i = 0; i < 10; ++i)
	{
		if (!isdigit(phone[i]))
		{
			std::cout << "Invalid input! Please enter a valid name and 10-digit phone number." << std::endl;
			return;
		}
	}
	// Check if contact already exists
	for (int i = 0; i < static_cast<int>(names.size()); ++i)
	{
		if (names[i] == name)
		{
			std::cout << "Contact already exists!" << std::endl;
			return;
		}
	}

	names.push_back(name);
	phones.push_back(phone);
	std::cout << "Contact '" << name << "' added successfully!" << std::endl;
}


// to view comntact
void contactManager::view_contacts()
{
	if (names.empty())
	{
		std::cout << "No contacts available!" << std::endl;
		return;
	}

	std::cout << "\nContact List:" << std::endl;
	for (int i = 0; i < static_cast<int>(names.size()); ++i)
	{
		std::cout << names[i] << ": " << phones[i] << std::endl;
	}
}

// to search contact

void contactManager::search_contact()
{
	std::string name;
	std::cout << "Enter the name to search: ";
	std::getline(std::cin, name);

	bool found = false;
	for (int i = 0; i < static_cast<int>(names.size()); ++i)
	{
		if (names[i] == name)
		{
			std::cout << names[i] << ": " << phones[i] << std::endl;
			found = true;
			break;
		}
	}

	if (!found)
	{
		std::cout << "Contact not found!" << std::endl;
	}
}


// to update function

void contactManager::update_contact()
{
	std::string old_name, new_name, new_phone;
	std::cout << "Enter the contact name to update: ";
	std::getline(std::cin, old_name);

	bool found = false;
	for (int i = 0; i < static_cast<int>(names.size()); ++i)
	{
		if (names[i] == old_name)
		{
			found = true;
			std::cout << "Enter the new name (press Enter to keep the same): ";
			std::getline(std::cin, new_name);
			std::cout << "Enter new phone number (10 digits, press Enter to keep the same): ";
			std::getline(std::cin, new_phone);

			if (!new_phone.empty() && (new_phone.size() != 10 || !isdigit(new_phone[0])))
			{
				std::cout << "Invalid phone number! Must be 10 digits." << std::endl;
				return;
			}

			if (!new_name.empty() && new_name != old_name)
			{
				names[i] = new_name;
			}
			if (!new_phone.empty())
			{
				phones[i] = new_phone;
			}

			std::cout << "Contact '" << old_name << "' updated successfully!" << std::endl;
			break;
		}
	}

	if (!found)
	{
		std::cout << "Contact not found!" << std::endl;
	}
}



// to delete number and name

// Complete the below function---------------------
void contactManager::delete_contact()
{

	// Declare a variable to store the contact name to delete
	std::string name;
	std::cout << "Enter the name to delete: ";

	// Use getline to capture the name input
	std::getline(std::cin, name);

	// Initialize a flag to track if the contact is found
	bool found = false;

	// Loop through the list of contacts
	for (int i = 0; i < static_cast<int>(names.size()); i++)
	{

		// Check if the current name matches the name to delete
		if (names[i] == name)
		{

			// Erase the name and phone number at the current index using erase method
			names.erase(names.begin() + i);
			phones.erase(phones.begin() + i);

			// Print a success message
			std::cout << "Contact '" << name << "' deleted successfully!" << std::endl;

			// Set the found flag to true
			found = true;

			// Exit the loop after deleting the contact
			break;
		}
	}

	// If the contact is not found, print a message
	if (!found)
	{
		std::cout << "Contact not found!" << std::endl;
	}

	//--------------------------------------------------
}




// lets run function or counter function to  start complete 
// program

void contactManager::userChoice(std::string choice)
{ 

	if (choice == "1")
	{
		add_contact();
	}
	else if (choice == "2")
	{
		view_contacts();
	}
	else if (choice == "3")
	{
		search_contact();
	}
	else if (choice == "4")
	{
		update_contact();
	}
	else if (choice == "5")
	{
		delete_contact();
	}
	else if (choice == "6")
	{
		std::cout << "Goodbye!" << std::endl;
	}
	else
	{
		std::cout << "Invalid choice! Please enter a number between 1 and 6." << std::endl;
	}
}
