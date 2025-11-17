/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oel-bann <oel-bann@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 00:31:56 by oel-bann          #+#    #+#             */
/*   Updated: 2025/11/17 01:43:40 by oel-bann         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <unistd.h>

void PrintMenu()
{
    system("clear");
    std::cout << std::setw(45) << std::setfill('-') << "" << std::endl;
    std::cout << std::setfill(' ');
    std::cout << "|               PHONEBOOK MENU              |" << std::endl;
    std::cout << std::setw(45) << std::setfill('-') << "" << std::endl;
    std::cout << std::setfill(' ');
    std::cout << "1- ADD" << std::endl;
    std::cout << "2- SEARCH" << std::endl;
    std::cout << "3- EXIT" << std::endl;
}

void GetMenuOption(PhoneBook &phonebook)
{
    std::string str;

    while (true)
    {
        PrintMenu();
        std::cout << "ENTER YOUR OPTION :";
        if (std::getline(std::cin, str).eof())
        {
            freopen("/dev/tty", "r", stdin);
            std::cin.clear();
        }
        if (str == "ADD")
            phonebook.Add();
        else if (str == "SEARCH")
            phonebook.Search();
        else if (str == "EXIT")
            phonebook.Exit();
        else
        {
            std::cout << "WRONG OPTION  ENTER SOMTHING LIKE (ADD - SEARCH - EXIT)" << std::endl;
            sleep(1);
        }
    }
}

int main()
{
    PhoneBook phonebook;
    GetMenuOption(phonebook);
}